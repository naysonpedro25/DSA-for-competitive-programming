// https://atcoder.jp/contests/abc487/tasks/abc487_c
#include <bits/stdc++.h>
#include <queue>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

vector<vector<int>> m, dist;
int di[4] = {1, -1, 0, 0}, dj[4] = {0, 0, 1, -1};

void bfs(int iniI, int iniJ, int n) {

  queue<pii> q;
  dist[iniI][iniJ] = 1;
  q.push({iniI, iniJ});

  while (!q.empty()) {
    auto [vi, vj] = q.front();
    q.pop();

    for (int k = 0; k < 4; k++) {
      int i = vi + di[k];
      int j = vj + dj[k];

      if (i >= 0 && i < n && j >= 0 && j < n && dist[i][j] == -1) {
        if (dist[vi][vj] % 2 != 0) {
          if (m[i][j] < m[vi][vj]) {
            dist[i][j] = dist[vi][vj] + 1;
            q.push({i, j});
          }
        } else {
          if (m[i][j] > m[vi][vj]) {
            dist[i][j] = dist[vi][vj] + 1;
            q.push({i, j});
          }
        }
      }
    }
  }
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;
  m.assign(n, vector<int>(n));
  dist.assign(n, vector<int>(n, -1));
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      cin >> m[i][j];
    }
  }

  bfs(0, 0, n);

  cout << dist[n - 1][n - 1];

  return 0;
}
