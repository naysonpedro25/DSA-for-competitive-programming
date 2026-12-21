// https://codeforces.com/problemset/problem/510/B
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

vector<vector<char>> mt;

bool vis[55][55];

int di[4] = {1, -1, 0, 0}, dj[4] = {0, 0, 1, -1};

bool dfs(int ui, int uj, int pi, int pj, int n, int m) {
  vis[ui][uj] = 1;

  for (int k = 0; k < 4; k++) {
    int vi = ui + di[k];
    int vj = uj + dj[k];

    if (vi >= 0 && vi < n && vj >= 0 && vj < m && mt[ui][uj] == mt[vi][vj]) {
      if (!vis[vi][vj]) {
        if (dfs(vi, vj, ui, uj, n, m)) {
          return true;
        }
      } else if (vi != pi && vj != pj) {
        return true;
      }
    }
  }

  return false;
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, m;
  cin >> n >> m;

  mt.assign(n, vector<char>(m));
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
      cin >> mt[i][j];
    }
  }
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
      if (!vis[i][j]) {
        if (dfs(i, j, -1, -1, n, m)) {
          cout << "Yes";
          return 0;
        }
      }
    }
  }

  cout << "No";

  return 0;
}
