#include <bits/stdc++.h>
#include <functional>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const int MAXN = 110;

// https://neps.academy/br/exercise/65
int mt[MAXN][MAXN], dis[MAXN][MAXN];
bool mark[MAXN][MAXN];

int di[4] = {1, -1, 0, 0}, dj[4] = {0, 0, 1, -1};

void solve(int in, int jn, int n) {

  priority_queue<pair<int, pii>, vector<pair<int, pii>>, greater<>> q;
  q.push({dis[in][jn], {in, jn}});

  while (!q.empty()) {
    auto [curi, curj] = q.top().second;
    q.pop();
    if (mark[curi][curj])
      continue;

    mark[curi][curj] = true;

    for (int k = 0; k < 4; k++) {
      int vi = curi + di[k];
      int vj = curj + dj[k];

      if (vi < n && vi >= 0 && vj < n && vj >= 0 &&
          dis[vi][vj] > dis[curi][curj] + mt[vi][vj]) {
        dis[vi][vj] = dis[curi][curj] + mt[vi][vj];
        q.push({dis[vi][vj], {vi, vj}});
      }
    }
  }
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;

  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      cin >> mt[i][j];
      dis[i][j] = INT_MAX;
    }
  }

  dis[0][0] = 0;

  solve(0, 0, n);

  cout << dis[n - 1][n - 1];
  return 0;
}
