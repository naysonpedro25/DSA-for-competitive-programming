# Caderno de algoritmos

Implementações curtas para consulta em contest. Tudo foi compilado com g++ 14 (C++17) e conferido contra força bruta em casos pequenos. Índices começam em 0, salvo quando o comentário diz outra coisa.

## Índice

✅ já tem solução no repositório · ⬜ ainda não

| Assunto | | Onde |
|---|---|---|
| Busca binária na resposta | ✅ | `binary-search/` · [aqui](#busca) |
| Busca ternária | ⬜ | [aqui](#busca) |
| Two pointers, sliding window, prefix sum + map | ✅ | `two-pointers/`, `prefix-sum/` |
| Pilha e deque monotônicos, sweep line, heap | ✅ | `stack/`, `queue/`, `sweep-line/` |
| Contagem com merge sort (inversões) | ✅ | `sort/invcnt.cpp` · [aqui](#estruturas) |
| Ordered set (pbds) | ⬜ | [aqui](#estruturas) |
| DSU, MST com Kruskal | ✅ | `DSU/` · [aqui](#estruturas) |
| BIT (Fenwick) | ✅ | `BIT/` · [aqui](#estruturas) |
| Segtree ponto + intervalo | ✅ | `segtree/` · [aqui](#estruturas) |
| Segtree com lazy | ⬜ | [aqui](#estruturas) |
| Sparse table | ⬜ | [aqui](#estruturas) |
| BFS, DFS, bipartido, ciclo | ✅ | `grafos/bfs/`, `grafos/dfs/` |
| Dijkstra (com estado), Floyd | ✅ | `grafos/menor-caminho/` · [aqui](#grafos) |
| 0-1 BFS, Bellman-Ford | ⬜ | [aqui](#grafos) |
| Ordenação topológica (Kahn) | ⬜ | [aqui](#grafos) |
| SCC, pontes | ⬜ | [aqui](#grafos) |
| LCA, binary lifting, Euler tour | ⬜ | [aqui](#arvores) |
| Diâmetro, DP em árvore, rerooting | ⬜ | [aqui](#arvores) |
| KMP, Z, hash, trie | ⬜ | [aqui](#strings) |
| Potência e inverso modular, combinação, crivo, CRT | ⬜ | [aqui](#matematica) |
| Teoria dos jogos (Grundy, Nim) | ⬜ | [aqui](#jogos) |
| DP em linha, mochila, moedas, LCS, LIS | ✅ | `dp/`, `dp/coin-combinations-2.cpp`, `dp/book-shop.cpp` · [aqui](#dp) |
| DP com bitmask, DP de dígitos | ⬜ | [aqui](#dp) |

Ficam de fora por enquanto, para entrar quando você estudar: HLD, segtree persistente, DSU com rollback, divide and conquer optimization, convex hull trick, Aho-Corasick.

---

## Template

```cpp
// [template]
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll MOD = 1e9 + 7;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
}
```

Antes de codar: estados × 8 bytes cabe na memória? Estados × trabalho por estado cabe no tempo (uns 10⁸ operações por segundo)?

---

<a id="busca"></a>
## Busca

```cpp
// [busca_binaria] maior x em [lo, hi] com ok(x) verdadeiro. ok tem que ser T T T F F F
// Quando: "qual o maior/menor valor que ainda funciona?" e conferir um valor é fácil
template <class F> ll maiorOk(ll lo, ll hi, F ok) {
  ll ans = lo - 1;  // lo - 1: nenhum funciona
  while (lo <= hi) {
    ll m = lo + (hi - lo) / 2;
    if (ok(m)) ans = m, lo = m + 1;
    else hi = m - 1;
  }
  return ans;
}
// menor x com ok verdadeiro (F F F T T T): troque para "if (ok(m)) ans = m, hi = m - 1; else lo = m + 1;"
```

```cpp
// [ternaria] x em [lo, hi] que maximiza f, quando f sobe e depois desce (estritamente)
// Quando: a resposta é uma função de um parâmetro com um único pico
template <class F> ll ternaria(ll lo, ll hi, F f) {
  while (hi - lo > 2) {
    ll m1 = lo + (hi - lo) / 3, m2 = hi - (hi - lo) / 3;
    if (f(m1) < f(m2)) lo = m1 + 1;
    else hi = m2;
  }
  ll best = lo;
  for (ll x = lo + 1; x <= hi; x++)
    if (f(x) > f(best)) best = x;
  return best;
}
```

---

<a id="estruturas"></a>
## Estruturas de dados

```cpp
// [dsu] Quando: juntar grupos e perguntar se dois estão no mesmo grupo
struct DSU {
  vector<int> p, sz;
  DSU(int n) : p(n), sz(n, 1) { iota(p.begin(), p.end(), 0); }
  int find(int x) { return p[x] == x ? x : p[x] = find(p[x]); }
  bool unite(int a, int b) {
    a = find(a), b = find(b);
    if (a == b) return false;
    if (sz[a] < sz[b]) swap(a, b);
    p[b] = a;
    sz[a] += sz[b];
    return true;
  }
};
```

```cpp
// [kruskal] árvore geradora mínima. Arestas {peso, u, v}. Retorna -1 se o grafo for desconexo
// (Prim é um Dijkstra que soma o peso da aresta em vez da distância; Kruskal resolve o mesmo)
ll kruskal(int n, vector<array<ll, 3>> e) {
  sort(e.begin(), e.end());
  DSU d(n);
  ll tot = 0;
  int usadas = 0;
  for (auto [w, u, v] : e)
    if (d.unite(u, v)) tot += w, usadas++;
  return usadas == n - 1 ? tot : -1;
}
```

```cpp
// [bit] Fenwick: somar em um ponto e soma de prefixo em O(log n). Índices de 1 a n
// Quando: só precisa de soma, e o código é bem menor que a segtree
struct BIT {
  int n;
  vector<ll> t;
  BIT(int n) : n(n), t(n + 1, 0) {}
  void add(int i, ll v) { for (; i <= n; i += i & -i) t[i] += v; }
  ll sum(int i) { ll r = 0; for (; i > 0; i -= i & -i) r += t[i]; return r; }
  ll sum(int l, int r) { return sum(r) - sum(l - 1); }  // [l, r]
};
```

```cpp
// [segtree] trocar um valor e consultar o intervalo [l, r) em O(log n)
// Para mínimo: op = min(a, b) e NEUTRO = LLONG_MAX. Para máximo: max e LLONG_MIN
struct Seg {
  static ll op(ll a, ll b) { return a + b; }
  static constexpr ll NEUTRO = 0;
  int n;
  vector<ll> t;
  Seg(int n) : n(n), t(2 * n, NEUTRO) {}
  void set(int i, ll v) {
    for (t[i += n] = v; i > 1; i >>= 1) t[i >> 1] = op(t[i & ~1], t[i | 1]);
  }
  ll query(int l, int r) {  // [l, r)
    ll a = NEUTRO, b = NEUTRO;
    for (l += n, r += n; l < r; l >>= 1, r >>= 1) {
      if (l & 1) a = op(a, t[l++]);
      if (r & 1) b = op(t[--r], b);
    }
    return op(a, b);
  }
};
```

```cpp
// [lazy] somar v em todo o intervalo [a, b] e consultar a soma de [a, b]
// Quando: as atualizações são em intervalos, não em pontos
struct Lazy {
  int n;
  vector<ll> t, lz;
  Lazy(int n) : n(n), t(4 * n, 0), lz(4 * n, 0) {}
  void push(int x, int l, int r) {
    if (!lz[x]) return;
    int m = (l + r) / 2;
    t[2 * x] += lz[x] * (m - l + 1), lz[2 * x] += lz[x];
    t[2 * x + 1] += lz[x] * (r - m), lz[2 * x + 1] += lz[x];
    lz[x] = 0;
  }
  void add(int a, int b, ll v, int x, int l, int r) {
    if (b < l || r < a) return;
    if (a <= l && r <= b) { t[x] += v * (r - l + 1), lz[x] += v; return; }
    push(x, l, r);
    int m = (l + r) / 2;
    add(a, b, v, 2 * x, l, m), add(a, b, v, 2 * x + 1, m + 1, r);
    t[x] = t[2 * x] + t[2 * x + 1];
  }
  ll sum(int a, int b, int x, int l, int r) {
    if (b < l || r < a) return 0;
    if (a <= l && r <= b) return t[x];
    push(x, l, r);
    int m = (l + r) / 2;
    return sum(a, b, 2 * x, l, m) + sum(a, b, 2 * x + 1, m + 1, r);
  }
  void add(int a, int b, ll v) { add(a, b, v, 1, 0, n - 1); }
  ll sum(int a, int b) { return sum(a, b, 1, 0, n - 1); }
};
```

```cpp
// [sparse] mínimo de [l, r] em O(1), com o array fixo (sem atualização)
// Quando: muitas consultas de mínimo/máximo e nenhuma mudança no array
struct Sparse {
  vector<vector<int>> st;
  Sparse(const vector<int>& a) {
    int n = a.size(), K = __lg(n) + 1;
    st.assign(K, a);
    for (int k = 1; k < K; k++)
      for (int i = 0; i + (1 << k) <= n; i++)
        st[k][i] = min(st[k - 1][i], st[k - 1][i + (1 << (k - 1))]);
  }
  int query(int l, int r) {
    int k = __lg(r - l + 1);
    return min(st[k][l], st[k][r - (1 << k) + 1]);
  }
};
```

```cpp
// [inversoes] quantos pares i < j com a[i] > a[j], em [l, r). Ordena a.
// Quando: contar pares "um antes do outro e maior" (ou, com prefix sum, somas de intervalo numa faixa)
ll inversoes(vector<ll>& a, int l, int r) {
  if (r - l < 2) return 0;
  int m = (l + r) / 2;
  ll c = inversoes(a, l, m) + inversoes(a, m, r);
  for (int i = l, j = m; i < m; i++) {
    while (j < r && a[j] < a[i]) j++;
    c += j - m;  // elementos da direita menores que a[i]
  }
  inplace_merge(a.begin() + l, a.begin() + m, a.begin() + r);
  return c;
}
```

```cpp
// [ordered_set] set com "quantos são menores que x" e "k-ésimo menor" em O(log n)
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
template <class T>
using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
// s.order_of_key(x): quantos elementos < x   ·   *s.find_by_order(k): k-ésimo menor (k começa em 0)
// Com repetidos, guarde pair<valor, índice>
```

---

<a id="grafos"></a>
## Grafos

Floyd-Warshall (`d[i][j]` começa com o peso da aresta, 0 na diagonal e INF no resto):
`for k, for i, for j: d[i][j] = min(d[i][j], d[i][k] + d[k][j])`.

```cpp
// [dijkstra] g[u] = {v, peso}, pesos >= 0
// Com estado (ex.: "já usei o cupom?"): o vértice vira o par (u, estado), e d vira d[u][estado]
vector<ll> dijkstra(const vector<vector<pair<int, ll>>>& g, int s) {
  vector<ll> d(g.size(), LLONG_MAX);
  priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<>> pq;
  d[s] = 0;
  pq.push({0, s});
  while (!pq.empty()) {
    auto [du, u] = pq.top();
    pq.pop();
    if (du > d[u]) continue;
    for (auto [v, w] : g[u])
      if (d[u] + w < d[v]) d[v] = d[u] + w, pq.push({d[v], v});
  }
  return d;
}
```

```cpp
// [bfs01] Quando: pesos só 0 ou 1 (ex.: "andar é grátis, quebrar parede custa 1"). Mais rápido que Dijkstra
vector<int> bfs01(const vector<vector<pair<int, int>>>& g, int s) {
  vector<int> d(g.size(), INT_MAX);
  deque<int> q;
  d[s] = 0;
  q.push_back(s);
  while (!q.empty()) {
    int u = q.front();
    q.pop_front();
    for (auto [v, w] : g[u])
      if (d[u] + w < d[v]) {
        d[v] = d[u] + w;
        w ? q.push_back(v) : q.push_front(v);
      }
  }
  return d;
}
```

```cpp
// [bellman] arestas {u, v, peso}; aceita peso negativo. Retorna vazio se há ciclo negativo alcançável de s
vector<ll> bellman(int n, const vector<array<ll, 3>>& e, int s) {
  const ll INF = LLONG_MAX / 4;
  vector<ll> d(n, INF);
  d[s] = 0;
  for (int it = 0; it < n; it++) {
    bool mudou = false;
    for (auto [u, v, w] : e)
      if (d[u] < INF && d[u] + w < d[v]) d[v] = d[u] + w, mudou = true;
    if (!mudou) return d;
  }
  return {};  // ainda mudou na n-ésima rodada: ciclo negativo
}
```

```cpp
// [topo] ordenação topológica (Kahn). Retorna vazio se tem ciclo
// DP em DAG (ex.: maior caminho): percorra nessa ordem e faça dp[v] = max(dp[v], dp[u] + 1) para cada aresta u -> v
vector<int> topo(const vector<vector<int>>& g) {
  int n = g.size();
  vector<int> in(n, 0), ord;
  for (auto& adj : g) for (int v : adj) in[v]++;
  queue<int> q;
  for (int i = 0; i < n; i++) if (!in[i]) q.push(i);
  while (!q.empty()) {
    int u = q.front();
    q.pop();
    ord.push_back(u);
    for (int v : g[u]) if (!--in[v]) q.push(v);
  }
  return (int)ord.size() == n ? ord : vector<int>{};
}
```

```cpp
// [scc] componentes fortemente conexas (Kosaraju). comp[v] = componente de v
// As componentes saem numeradas em ordem topológica do grafo "comprimido"
// Quando: grafo dirigido com ciclos e você quer tratar cada ciclo como um vértice só
struct SCC {
  int n;
  vector<vector<int>> g, rg;
  vector<int> ord, comp;
  vector<bool> vis;
  SCC(const vector<vector<int>>& g_) : n(g_.size()), g(g_), rg(n), comp(n, -1), vis(n, false) {
    for (int u = 0; u < n; u++) for (int v : g[u]) rg[v].push_back(u);
    for (int u = 0; u < n; u++) if (!vis[u]) dfs1(u);
    int c = 0;
    for (int i = n - 1; i >= 0; i--) if (comp[ord[i]] == -1) dfs2(ord[i], c++);
  }
  void dfs1(int u) {
    vis[u] = true;
    for (int v : g[u]) if (!vis[v]) dfs1(v);
    ord.push_back(u);
  }
  void dfs2(int u, int c) {
    comp[u] = c;
    for (int v : rg[u]) if (comp[v] == -1) dfs2(v, c);
  }
};
```

```cpp
// [pontes] arestas que, removidas, desconectam o grafo. g[u] = {v, id da aresta} (o id trata arestas repetidas)
struct Pontes {
  vector<vector<pair<int, int>>> g;
  vector<int> tin, low;
  vector<pair<int, int>> res;
  int t = 0;
  Pontes(const vector<vector<pair<int, int>>>& g_) : g(g_), tin(g_.size(), -1), low(g_.size()) {
    for (int u = 0; u < (int)g.size(); u++) if (tin[u] == -1) dfs(u, -1);
  }
  void dfs(int u, int arestaPai) {
    tin[u] = low[u] = t++;
    for (auto [v, id] : g[u]) {
      if (id == arestaPai) continue;
      if (tin[v] != -1) low[u] = min(low[u], tin[v]);
      else {
        dfs(v, id);
        low[u] = min(low[u], low[v]);
        if (low[v] > tin[u]) res.push_back({u, v});  // v não volta acima de u sem essa aresta
      }
    }
  }
};
```

---

<a id="arvores"></a>
## Árvores

```cpp
// [lca] menor ancestral comum, distância e k-ésimo ancestral, em O(log n). Raiz r
// Euler tour: a subárvore de u são exatamente as posições [tin[u], tout[u]].
// Com BIT ou segtree nessas posições, dá para somar ou atualizar uma subárvore inteira
struct LCA {
  int n, L, t = 0;
  vector<vector<int>> up;
  vector<int> tin, tout, dep;
  LCA(const vector<vector<int>>& g, int r)
      : n(g.size()), L(__lg(max(1, n)) + 1), up(L, vector<int>(n)), tin(n), tout(n), dep(n, 0) {
    dfs(g, r, r);
    for (int k = 1; k < L; k++)
      for (int v = 0; v < n; v++) up[k][v] = up[k - 1][up[k - 1][v]];
  }
  void dfs(const vector<vector<int>>& g, int u, int p) {
    tin[u] = t++;
    up[0][u] = p;
    for (int v : g[u]) if (v != p) dep[v] = dep[u] + 1, dfs(g, v, u);
    tout[u] = t - 1;
  }
  bool anc(int u, int v) { return tin[u] <= tin[v] && tin[v] <= tout[u]; }  // u é ancestral de v?
  int lca(int u, int v) {
    if (anc(u, v)) return u;
    if (anc(v, u)) return v;
    for (int k = L - 1; k >= 0; k--) if (!anc(up[k][u], v)) u = up[k][u];
    return up[0][u];
  }
  int dist(int u, int v) { return dep[u] + dep[v] - 2 * dep[lca(u, v)]; }
  int kth(int u, int k) {  // k-ésimo ancestral, com k <= dep[u]
    for (int i = 0; i < L; i++) if (k >> i & 1) u = up[i][u];
    return u;
  }
};
```

```cpp
// [diametro] maior distância entre dois vértices de uma árvore sem pesos: {distância, ponta a, ponta b}
// BFS de qualquer vértice acha uma ponta; BFS dessa ponta acha a outra
array<int, 3> diametro(const vector<vector<int>>& g) {
  auto bfs = [&](int s) {
    vector<int> d(g.size(), -1);
    queue<int> q;
    d[s] = 0;
    q.push(s);
    while (!q.empty()) {
      int u = q.front();
      q.pop();
      for (int v : g[u]) if (d[v] < 0) d[v] = d[u] + 1, q.push(v);
    }
    return d;
  };
  auto d1 = bfs(0);
  int a = max_element(d1.begin(), d1.end()) - d1.begin();
  auto d2 = bfs(a);
  int b = max_element(d2.begin(), d2.end()) - d2.begin();
  return {d2[b], a, b};
}
```

```cpp
// [rerooting] para cada vértice, a soma das distâncias até todos os outros
// 1ª DFS (DP em árvore): sub[u] = tamanho da subárvore de u, e a resposta da raiz 0
// 2ª DFS (rerooting): passar a raiz de u para o filho v deixa sub[v] vértices 1 mais perto
//                    e os outros n - sub[v] vértices 1 mais longe
vector<ll> somaDist(const vector<vector<int>>& g) {
  int n = g.size();
  vector<ll> sub(n, 1), ans(n, 0);
  function<void(int, int, int)> dfs1 = [&](int u, int p, int d) {
    ans[0] += d;
    for (int v : g[u]) if (v != p) dfs1(v, u, d + 1), sub[u] += sub[v];
  };
  function<void(int, int)> dfs2 = [&](int u, int p) {
    for (int v : g[u]) if (v != p) ans[v] = ans[u] - sub[v] + (n - sub[v]), dfs2(v, u);
  };
  dfs1(0, -1, 0);
  dfs2(0, -1);
  return ans;
}
```

---

<a id="strings"></a>
## Strings

```cpp
// [kmp] pi[i] = tamanho do maior prefixo de s que também termina em i (sem ser s[0..i] inteiro)
// Achar p em t: rode em p + '#' + t; cada i com pi[i] == |p| é o fim de uma ocorrência
vector<int> prefixo(const string& s) {
  int n = s.size();
  vector<int> pi(n, 0);
  for (int i = 1; i < n; i++) {
    int j = pi[i - 1];
    while (j > 0 && s[i] != s[j]) j = pi[j - 1];
    if (s[i] == s[j]) j++;
    pi[i] = j;
  }
  return pi;
}
```

```cpp
// [z] z[i] = tamanho do maior pedaço começando em i que é igual ao começo de s (z[0] = 0)
vector<int> zfunc(const string& s) {
  int n = s.size();
  vector<int> z(n, 0);
  for (int i = 1, l = 0, r = 0; i < n; i++) {
    if (i < r) z[i] = min(r - i, z[i - l]);
    while (i + z[i] < n && s[z[i]] == s[i + z[i]]) z[i]++;
    if (i + z[i] > r) l = i, r = i + z[i];
  }
  return z;
}
```

```cpp
// [hash] comparar dois pedaços de uma string em O(1). Dois módulos para quase não ter colisão
struct Hash {
  static constexpr ll M1 = 1000000007, M2 = 998244353, B = 131;
  vector<ll> h1, h2, p1, p2;
  Hash(const string& s) {
    int n = s.size();
    h1.assign(n + 1, 0), h2 = h1, p1.assign(n + 1, 1), p2 = p1;
    for (int i = 0; i < n; i++) {
      h1[i + 1] = (h1[i] * B + s[i]) % M1, h2[i + 1] = (h2[i] * B + s[i]) % M2;
      p1[i + 1] = p1[i] * B % M1, p2[i + 1] = p2[i] * B % M2;
    }
  }
  pair<ll, ll> get(int l, int r) {  // [l, r)
    return {((h1[r] - h1[l] * p1[r - l]) % M1 + M1) % M1, ((h2[r] - h2[l] * p2[r - l]) % M2 + M2) % M2};
  }
};
```

```cpp
// [trie] árvore de prefixos, letras minúsculas
// Variação comum: trie de bits (0/1) para "maior XOR com algum número do conjunto"
struct Trie {
  vector<array<int, 26>> nx;
  vector<int> fim;
  Trie() { novo(); }
  int novo() {
    nx.push_back({});
    nx.back().fill(-1);
    fim.push_back(0);
    return nx.size() - 1;
  }
  void add(const string& s) {
    int u = 0;
    for (char c : s) {
      if (nx[u][c - 'a'] == -1) { int v = novo(); nx[u][c - 'a'] = v; }
      u = nx[u][c - 'a'];
    }
    fim[u]++;
  }
  bool tem(const string& s) {
    int u = 0;
    for (char c : s) {
      u = nx[u][c - 'a'];
      if (u == -1) return false;
    }
    return fim[u] > 0;
  }
};
```

---

<a id="matematica"></a>
## Matemática

```cpp
// [modular] potência rápida, inverso (MOD primo) e combinação C(n, k)
ll pw(ll b, ll e, ll m = MOD) {
  ll r = 1;
  for (b %= m; e; e >>= 1, b = b * b % m)
    if (e & 1) r = r * b % m;
  return r;
}
ll inv(ll a) { return pw(a, MOD - 2); }  // a / b mod p = a * inv(b) mod p

const int MAXF = 1e6 + 5;
ll fat[MAXF], ifat[MAXF];
void initFat() {  // chame uma vez no começo
  fat[0] = 1;
  for (int i = 1; i < MAXF; i++) fat[i] = fat[i - 1] * i % MOD;
  ifat[MAXF - 1] = inv(fat[MAXF - 1]);
  for (int i = MAXF - 1; i > 0; i--) ifat[i - 1] = ifat[i] * i % MOD;
}
ll C(int n, int k) { return k < 0 || k > n ? 0 : fat[n] * ifat[k] % MOD * ifat[n - k] % MOD; }
```

```cpp
// [crivo] spf[x] = menor primo que divide x. Depois, fatorar qualquer x <= MAXC custa O(log x)
const int MAXC = 1e6 + 1;
int spf[MAXC];
void crivo() {
  for (int i = 2; i < MAXC; i++)
    if (!spf[i])
      for (int j = i; j < MAXC; j += i)
        if (!spf[j]) spf[j] = i;
}
vector<int> fatora(int x) {
  vector<int> f;
  while (x > 1) f.push_back(spf[x]), x /= spf[x];
  return f;
}
```

```cpp
// [crt] x ≡ a1 (mod m1) e x ≡ a2 (mod m2)  ->  {x, mmc(m1, m2)}, ou {-1, -1} se não existe
ll egcd(ll a, ll b, ll& x, ll& y) {  // acha x, y com a*x + b*y = mdc(a, b)
  if (!b) { x = 1, y = 0; return a; }
  ll g = egcd(b, a % b, y, x);
  y -= a / b * x;
  return g;
}
pair<ll, ll> crt(ll a1, ll m1, ll a2, ll m2) {
  ll x, y, g = egcd(m1, m2, x, y);
  if ((a2 - a1) % g) return {-1, -1};
  ll l = m1 / g * m2;
  ll t = (__int128)(a2 - a1) / g * x % (m2 / g);
  ll r = ((__int128)a1 + (__int128)m1 * t) % l;
  return {(r + l) % l, l};
}
```

Inclusão-exclusão: |A ∪ B ∪ C| = |A| + |B| + |C| − |A∩B| − |A∩C| − |B∩C| + |A∩B∩C|. Com k conjuntos, percorra as máscaras de 1 a 2^k − 1 e some (sinal + se a máscara tem um número ímpar de bits, − se par).

---

<a id="jogos"></a>
## Teoria dos jogos

Dois jogadores alternam, quem não tem jogada perde.

- **Posição P** (perde quem joga): toda jogada leva para uma posição N.
- **Posição N** (ganha quem joga): existe uma jogada para uma posição P.
- **Grundy** de uma posição = mex dos Grundy das posições alcançáveis em uma jogada (mex = menor inteiro ≥ 0 que não aparece). Grundy 0 é posição P.
- **Vários jogos independentes ao mesmo tempo:** a posição é P se o XOR dos Grundy der 0. No Nim, o Grundy de uma pilha é o próprio tamanho, então quem começa perde se o XOR das pilhas for 0.
- Para descobrir o padrão: calcule o Grundy por força bruta para posições pequenas e procure a regra.

```cpp
// [mex]
int mex(const vector<int>& v) {
  set<int> s(v.begin(), v.end());
  int m = 0;
  while (s.count(m)) m++;
  return m;
}
```

---

<a id="dp"></a>
## DP

### Roteiro

0. **Restrições primeiro.** A tabela cabe? (estados × 8 bytes). Se não couber, você já sabe que vai precisar de um array só.
1. **Escreva a frase da dp em comentário.** Ex.: `f(s, i)` = formas de somar `s` usando os itens de `i` até `n`. Se o código fizer algo que a frase não diz, um dos dois está errado.
2. **Decida sobre um item só.** Leave: `f(s, i + 1)`. Take: `f(s - v[i], i)` se o item pode repetir; `f(s - v[i], i + 1)` se só pode ser usado uma vez.
3. **Junte conforme o que pede:** contar → soma; menor → `min`; maior → `max`; existe → "ou".
4. **Casos base:** fechou (`s == 0`); acabaram os itens (`i == n`, com `s > 0`); take só se `s - v[i] >= 0`.
5. **Teste à mão** com 2 itens, desenhando a árvore de chamadas.
6. **Memo.** Só depois, se precisar: tabela iterativa (os laços calculam antes o que `dp[estado]` lê) e, se não couber, array só.

Para conferir um guloso: escreva a DP ou a força bruta e compare os dois para todos os valores pequenos.

### Mochila e moedas (array só)

```cpp
// [mochila] c = peso, val = valor, W = capacidade. dp[w] = maior valor com peso até w
// 0/1 (cada item uma vez): w DECRESCENTE, para dp[w - c[i]] ainda ser o valor sem o item i
vector<ll> mochila01(const vector<int>& c, const vector<ll>& val, int W) {
  vector<ll> dp(W + 1, 0);
  for (int i = 0; i < (int)c.size(); i++)
    for (int w = W; w >= c[i]; w--) dp[w] = max(dp[w], dp[w - c[i]] + val[i]);
  return dp;
}
// Ilimitada (item pode repetir): o mesmo, com w CRESCENTE: for (int w = c[i]; w <= W; w++)
```

```cpp
// [moedas] formas de somar x. Moedas repetem
// Ordem importa (2+3 ≠ 3+2, Coin Combinations I): soma por fora
// Ordem não importa (Coin Combinations II): moedas por fora, e cada moeda entra uma vez só na contagem
ll formas(const vector<int>& v, int x, bool ordemImporta) {
  vector<ll> dp(x + 1, 0);
  dp[0] = 1;
  if (ordemImporta) {
    for (int s = 1; s <= x; s++)
      for (int c : v) if (s >= c) dp[s] = (dp[s] + dp[s - c]) % MOD;
  } else {
    for (int c : v)
      for (int s = c; s <= x; s++) dp[s] = (dp[s] + dp[s - c]) % MOD;
  }
  return dp[x];
}
```

### Sequências

```cpp
// [lis] tamanho da maior subsequência estritamente crescente, O(n log n)
// d[k] = menor final possível de uma subsequência crescente de tamanho k + 1
// Não decrescente: troque lower_bound por upper_bound
int lis(const vector<int>& a) {
  vector<int> d;
  for (int x : a) {
    auto it = lower_bound(d.begin(), d.end(), x);
    if (it == d.end()) d.push_back(x);
    else *it = x;
  }
  return d.size();
}
```

```cpp
// [lcs] maior subsequência comum, devolvendo a string
// dp[i][j] = LCS de a[0..i) e b[0..j). Reconstrói do fim, então inverte no final
string lcs(const string& a, const string& b) {
  int n = a.size(), m = b.size();
  vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));
  for (int i = 1; i <= n; i++)
    for (int j = 1; j <= m; j++)
      dp[i][j] = a[i - 1] == b[j - 1] ? dp[i - 1][j - 1] + 1 : max(dp[i - 1][j], dp[i][j - 1]);
  string r;
  for (int i = n, j = m; i > 0 && j > 0;) {
    if (a[i - 1] == b[j - 1]) r += a[i - 1], i--, j--;
    else if (dp[i - 1][j] >= dp[i][j - 1]) i--;
    else j--;
  }
  reverse(r.begin(), r.end());
  return r;
}
```

### Bitmask

```cpp
// [bitmask] menor custo para visitar todos os vértices, saindo de 0 (n até uns 20)
// dp[mask][v] = menor custo tendo visitado exatamente os vértices de mask e estando em v
// Memória: 2^n * n * 8 bytes (n = 20 dá ~170 MB; use int se os valores couberem)
ll tsp(const vector<vector<ll>>& c) {
  int n = c.size();
  const ll INF = LLONG_MAX / 4;
  vector<vector<ll>> dp(1 << n, vector<ll>(n, INF));
  dp[1][0] = 0;
  for (int mask = 1; mask < (1 << n); mask++)
    for (int v = 0; v < n; v++) {
      if (dp[mask][v] >= INF) continue;
      for (int u = 0; u < n; u++)
        if (!(mask >> u & 1))
          dp[mask | 1 << u][u] = min(dp[mask | 1 << u][u], dp[mask][v] + c[v][u]);
    }
  ll best = INF;
  for (int v = 0; v < n; v++) best = min(best, dp[(1 << n) - 1][v]);  // para voltar ao 0, some c[v][0]
  return best;
}
```

### Dígitos

```cpp
// [digitos] quantos números em [0, N] têm soma dos dígitos igual a S
// Estado: (posição, soma até agora, ainda está colado no limite de N?)
// "Colado": até aqui os dígitos são iguais aos de N, então o próximo dígito vai no máximo até o de N
// Intervalo [A, B]: conta(B) - conta(A - 1)
ll contaDig(const string& N, int S) {
  int L = N.size();
  vector<vector<array<ll, 2>>> memo(L, vector<array<ll, 2>>(S + 1, {-1, -1}));
  function<ll(int, int, int)> f = [&](int pos, int soma, int colado) -> ll {
    if (soma > S) return 0;
    if (pos == L) return soma == S;
    ll& r = memo[pos][soma][colado];
    if (r != -1) return r;
    r = 0;
    int lim = colado ? N[pos] - '0' : 9;
    for (int d = 0; d <= lim; d++) r += f(pos + 1, soma + d, colado && d == lim);
    return r;
  };
  return f(0, 0, 1);
}
```

DP em árvore: veja [rerooting](#arvores) (o `sub[u]` da 1ª DFS é uma DP em árvore: cada vértice junta a resposta dos filhos).
