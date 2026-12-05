#include <bits/stdc++.h>
#include <functional>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const int MAXN = 1e5 + 10;
vector<vector<pii>> adj;
int dist[MAXN];
bool vis[MAXN];
// https://neps.academy/br/exercise/297
void sol(int x) {
  priority_queue<pii, vector<pii>, greater<>> q;
  q.push({dist[x], x});

  while (!q.empty()) {
    auto [d, p] = q.top();
    q.pop();
    if (vis[p])
      continue;
    vis[p] = true;

    for (auto [node, peso] : adj[p]) {
      if (dist[node] > dist[p] + peso) {
        dist[node] = dist[p] + peso;
        q.push({dist[node], node});
      }
    }
  }
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, m;
  cin >> n >> m;
  adj.resize(n + 2);
  for (int i = 0; i < m; i++) {
    int s, t, b;
    cin >> s >> t >> b;
    adj[s].push_back({t, b});
    adj[t].push_back({s, b});
  }

  for (int i = 0; i <= n + 1; i++) {
    dist[i] = INT_MAX;
  }

  dist[0] = 0;

  sol(0);

  cout << dist[n+1];

  return 0;
}
