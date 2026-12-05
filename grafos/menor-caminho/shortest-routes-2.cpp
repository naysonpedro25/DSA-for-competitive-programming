#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
//https://cses.fi/problemset/task/1672/
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, m, q;
  cin >> n >> m >> q;

  long long dist[n + 10][n + 10];

  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= n; j++) {
      dist[i][j] = LLONG_MAX;
      if (i == j)
        dist[i][j] = 0;
    }
  }

  for (int i = 0; i < m; i++) {
    int a, b, w;
    cin >> a >> b >> w;
    dist[a][b] = min(dist[a][b], (long long)w);
    dist[b][a] = min(dist[a][b], (long long)w);
  }

  for (int k = 1; k <= n; k++)
    for (int i = 1; i <= n; i++)
      for (int j = 1; j <= n; j++)
        if (dist[i][k] != LLONG_MAX && dist[k][j] != LLONG_MAX)
          dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);

  while (q--) {
    int a, b;
    cin >> a >> b;
    if (dist[a][b] ==  LLONG_MAX)
      cout << -1 << '\n';
    else
      cout << dist[a][b] << '\n';
  }

  return 0;
}
