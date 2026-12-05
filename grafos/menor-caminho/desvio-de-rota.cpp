#include <bits/stdc++.h>
#include <climits>
#include <cmath>
#include <functional>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const int MAXN = 1000;
vector<pii> adj[MAXN];
int dist[MAXN];
bool mark[MAXN];
int distc[MAXN];
int p[MAXN][MAXN];
bool is = false;
// https://neps.academy/br/exercise/296
void solve(int x, int c) {
  priority_queue<pii, vector<pii>, greater<>> q;
  q.push({dist[x], x});

  while (!q.empty()) {
    int pai = q.top().second;
    q.pop();

    if (mark[pai])
      continue;
    mark[pai] = true;

    for (auto [vi, w] : adj[pai]) {
      if (vi < c) {
        if (dist[c - 1] > dist[pai] + w + distc[vi]) { // verifico aqui, pois pode ter a possibilidade do entregador só entrar na reta mesmo no ponto final (ou seja, sem ncessidade de entrar o caminho da entrega)
          dist[c - 1] = dist[pai] + w + distc[vi];
        }
      } else if (dist[vi] > dist[pai] + w) {
        dist[vi] = dist[pai] + w;
        q.push({dist[vi], vi});
      }
    }
  }
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  while (1) {
    for (int i = 0; i < MAXN; i++) {
      adj[i].clear();
      mark[i] = 0;
      dist[i] = 0;
      distc[i] = 0;
      for (int j = 0; j < MAXN; j++) {
        p[i][j] = 0;
      }
    }

    int n, m, c, k;
    cin >> n >> m >> c >> k;
    if (n == 0 && m == 0 && c == 0 && k == 0)
      break;

    for (int i = 0; i < m; i++) {
      int a, b, w;
      cin >> a >> b >> w;
      adj[a].push_back({b, w});
      adj[b].push_back({a, w});

      if (a < c && b < c) {
        p[a][b] = w;
        p[b][a] = w;
      }
    }
    dist[c - 1] = 0;
    for (int i = c - 2; i >= 0; i--) {
      distc[i] = distc[i + 1] + p[i][i + 1];
    }

    for (int i = 0; i < n; i++) {
      dist[i] = INT_MAX;
    }
    dist[k] = 0;
    solve(k, c);

    cout << dist[c - 1] << "\n";
  }

  return 0;
}
