#include <bits/stdc++.h>
#include <vector>
using namespace std;
using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;

const int MAXN = 1e5 + 10;
vector<vi> dp;
int solve(int i, int t, int n, vector<vi>& v) {
  if (i == n) {
    return 0;
  }
  if (dp[i][t] != -1)
    return dp[i][t];

  dp[i][t] = max(v[i][(t + 1) % 3] + solve(i + 1, (t + 1) % 3, n, v),
                 v[i][(t + 2) % 3] + solve(i + 1, (t + 2) % 3, n, v));

  return dp[i][t];
}
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;
  vector<vi> v(n, vi(3));
  for (vi &i : v) {
    cin >> i[0] >> i[1] >> i[2];
  }

  dp.assign(n, vi(3, -1));

  cout << max(solve(0, 0, n, v), max(solve(0, 1, n, v), solve(0, 2, n, v)));
  return 0;
}
