#include <bits/stdc++.h>
#include <vector>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

vector<vector<int>> dp(10000, vector<int>(2, -1));

int s(int n, bool i) {
  if (n <= 0)
    return 0;
  if (n <= 2) {
    return !i;
  }

  if (dp[n][i] != -1)
    return dp[n][i];

  if (!i)
    dp[n][i] = s(n - 1, 0) + s(n - 1, 1);
  else
    dp[n][i] = s(n - 2, 0);

  return dp[n][i];
}
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  // cout << (s(3, 0)) << " " << s(3, 1);

  dp[1][0] = 1;
  dp[1][1] = 0;
  dp[2][0] = 1;
  dp[2][1] = 0;
  int n = 5;
  bool j = 0;
  for (int i = 3; i <= n; i++) {
    dp[i][0] = dp[i - 1][0] + dp[i - 1][1];
    dp[i][1] = dp[i - 2][0];
  }

  cout << dp[n][0] + dp[n][1];

  return 0;
}
