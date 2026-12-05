#include <bits/stdc++.h>
#include <climits>
#include <cstdlib>
#include <vector>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const int MAXN = 1e5 + 10;
vector<int> dp(MAXN, -1);
// https://atcoder.jp/contests/dp/tasks/dp_b
int s(int p, int k, vector<int> &v) {

  if (p <= 1)
    return 0;
  if (p == 2)
    return abs(v[1] - v[2]);

  if (dp[p] != -1)
    return dp[p];

  dp[p] = INT_MAX;
  for (int i = 1; i <= k; i++) {
    if(p - i <= 0) break; // consegui só
    dp[p] = min(dp[p], s(p - i, k, v) + abs(v[p] - v[p - i]));
  }
  return dp[p];
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, k;
  cin >> n >> k;
  vector<int> v(n + 1, 0);
  for (int i = 1; i <= n; i++) {
    cin >> v[i];
  }

  cout << s(n, k, v);

  return 0;
}
