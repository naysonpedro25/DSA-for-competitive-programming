#include <bits/stdc++.h>
#include <climits>
#include <functional>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const int MAXN = 1e5 + 10;

struct E {
  int x, t, p;
};
vector<E> adj[MAXN];
int dist[MAXN][210];
//https://neps.academy/br/exercise/2132
void solver(int x, int mv) {
  priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>,
                 greater<>>
      q;
  q.push({dist[x][0], {x, 0}});

  while (!q.empty()) {
    auto [d, a] = q.top();
    auto [u, gasto] = a;
    q.pop();

    if (d > dist[u][gasto])
      continue;

    for (auto [v, t, p] : adj[u]) {
      if (dist[v][gasto + p] > dist[u][gasto] + t) { // aq seria necessário verificar apenas até mv, n coloquei pois já passou mas sem isso ia estourar os 210 (p + gasto pode ser maior q 210)
        dist[v][gasto + p] = dist[u][gasto] + t;
        q.push({dist[v][gasto + p], {v, gasto + p}});
      }
    }
  }
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int v, n, m;
  cin >> v >> n >> m;
  int s, e;
  
  for (int i = 0; i < m; i++) {
    int a, b, t, p;
    cin >> a >> b >> t >> p;
    adj[a].push_back({b, t, p});
    adj[b].push_back({a, t, p});
  }
  cin >> s >> e;

  for (int i = 0; i <= n; i++) {
    for (int j = 0; j <= v; j++) {
      dist[i][j] = INT_MAX;
    }
  }

  dist[s][0] = 0;

  solver(s, v);

  int res = INT_MAX;
  for (int i = 0; i <= v; i++) {
    res = min(dist[e][i], res);
  }

  if (res == INT_MAX)
    cout << -1 << "\n";
  else
    cout << res << "\n";

  return 0;
}
