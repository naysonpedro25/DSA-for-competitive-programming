#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

int f(int n) {
  int r = 1;
  while (n != 0) {
    r *= n % 10 == 0 ? 1 : n % 10;
    n /= 10;
  }
  return r;
}

vector<int> p(1e6 + 1, -1);
int g(int n) {
  if (n < 10)
    return n;
  if (p[n] != -1)
    return p[n];

  return p[n] = g(f(n));
}
vector<vector<int>> dp;
int solve(int n, int k) {
  if (n < 10) {
    if (k <= n)
      return 1;
    else
      return 0;
  }

  if (dp[n][k] != -1)
    return dp[n][k];

  return dp[n][k] = p[n] == k ? 1 + solve(n - 1, k) : solve(n - 1, k);
  // dp[n] = solve(n -1)
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int q;
  cin >> q;

  for (int i = 1; i <= 1e6; i++) {
    g(i);
  }

  dp.assign(1e6 + 10, vector<int>(10, -1));
  // for (int i = 0; i < 10; i++) {
  //   for (int j = 1; j <= 9; j++) {
  //     dp[i][j] = j <= i;
  //   }
  // }

  // for (int i = 10; i <= 1e6; i++) {
  //   for (int j = 1; j <= 9; j++) {
  //     dp[i][j] = p[i] == j ? dp[i - 1][j] + 1 : dp[i - 1][j];
  //   }
  // }
  while (q--) {
    int l, r, k;
    cin >> l >> r >> k;

    int res = solve(r, k) - solve(l -1, k);
    cout << res << '\n';
  }

  return 0;
}
