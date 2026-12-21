#include <bits/stdc++.h>
#include <vector>
using namespace std;
#define pi pair<int, int>
#define pb push_back
#define fir first
#define sec second
//https://usaco.org/index.php?cpid=646&page=viewproblem2
using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;

struct Dsu {
  vi sz, pai;

  Dsu(int n) {
    pai.resize(n + 1);
    sz.resize(n + 1, 1);
    for (int i = 0; i <= n; i++)
      pai[i] = i;
  }

  int find(int x) {
    if (pai[x] == x)
      return x;
    return pai[x] = find(pai[x]);
  }

  bool join(int x, int y) {
    x = find(x);
    y = find(y);

    if (x == y)
      return false;

    if (sz[x] < sz[y]) {
      swap(x, y);
    }

    pai[y] = x;
    sz[x] += sz[y];

    return true;
  }
};

vector<vector<int>> adj;

int main() {

  freopen("closing.in", "r", stdin);
  freopen("closing.out", "w", stdout);
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, m;
  cin >> n >> m;

  adj.resize(n + 1);

  for (int i = 0; i < m; i++) {
    int a, b;
    cin >> a >> b;
    adj[a].push_back(b);
    adj[b].push_back(a);
  }

  vi v(n);

  for (int &i : v)
    cin >> i;

  vector<bool> act(n + 1, false);
  vector<string> res(n);

  int comp = 0;

  Dsu dsu(n);

  for (int i = n - 1; i >= 0; i--) {

    act[v[i]] = true;

    comp++;

    for (int node : adj[v[i]]) {
      if (act[node]) {
        if (dsu.join(v[i], node))
          comp--;
      }
    }

    res[i] = comp == 1 ? "YES" : "NO";
  }

  for (string i : res)
    cout << i << '\n';

  return 0;
}
