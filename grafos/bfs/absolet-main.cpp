#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const int MAXN = 210;
vector<int> adj[MAXN];
int h[MAXN];
int dist[MAXN];

void bfs(int node) {
  queue<int> q;
  q.push(node);

  while (!q.empty()) {
    int u = q.front();
    q.pop();

    for (int v : adj[u]) {
      if (h[u] > h[v]) {
        if (dist[u] + 1 > dist[v]) {
          dist[v] = dist[u] + 1;
          q.push(v);
        }
      }
    }
  }
}

int dfs(int u){
  if(dist[u] != -1) return dist[u];

  for(int v :adj[u]){
    if(h[u] > h[v]){
      dist[u] = max()
    }
  }
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, m, p;
  cin >> n >> m >> p;

  for (int i = 1; i <= n; i++) {
    cin >> h[i];
  }
  for (int i = 0; i < m; i++) {
    int a, b;
    cin >> a >> b;
    adj[a].push_back(b);
  }

  return 0;
}
