#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;
  vector<int> v(n, 0), dp(n + 1, -1);
  for (int &i : v)
    cin >> i;

  dp[0] = v[0];
  dp[1] = v[1];

  for (int i = 2; i <= n; i++) {
    dp[i] = min(dp[i - 1], dp[i - 2]) + v[i];
  }

  cout << min(dp[n - 1], dp[n - 2]);

  return 0;
}
