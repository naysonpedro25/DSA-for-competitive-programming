#include <bits/stdc++.h>
#include <queue>
#include <vector>
// https://neps.academy/br/exercise/1324
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const int MAXN = 1e4 + 10;
vector<pii> adj[MAXN];
int dist[MAXN][2];

void solver(int s) {

  priority_queue<pair<int, pii>, vector<pair<int, pii>>, greater<>> q;
  q.push({dist[s][0], {s, 0}});

  while (!q.empty()) {
    auto [d, estado] = q.top();
    auto [u, paridade] = estado;
    q.pop();

    if (d < dist[u][paridade])
      continue;

    for (auto [v, p] : adj[u]) {

      int nP = 1 - paridade;
      if (dist[u][paridade] + p < dist[v][nP]) {
        dist[v][nP] = dist[u][paridade] + p;
        q.push({dist[v][nP], {v, nP}});
      }
    }
  }
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, m;
  cin >> n >> m;

  for (int i = 0; i < m; i++) {
    int a, b, p;
    cin >> a >> b >> p;
    adj[a].push_back({b, p});
    adj[b].push_back({a, p});
  }
  for (int i = 0; i <= n; i++) {
    dist[i][0] = INT_MAX;
    dist[i][1] = INT_MAX;
  }
  dist[1][0] = 0;
  dist[1][1] = 0;

  solver(1);

  if (dist[n][0] == INT_MAX)
    cout << -1 << "\n";
  else
    cout << dist[n][0] << "\n";

  return 0;
}
