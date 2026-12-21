// https://cses.fi/problemset/task/1635
#include <bits/stdc++.h>
using namespace std;
#define pi pair<int, int>
#define pb push_back
#define fir first
#define sec second

using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;

const ll MOD = 1e9 + 7;
vll dp;

int solve(int i, vi &v) {
  if (i == 0)
    return 1;
  if (dp[i] != -1)
    return dp[i];
  dp[i] = 0;
  for (int x : v) {
    if (i - x < 0)
      continue;
    
    dp[i] += solve(i - x, v);
    dp[i] %= MOD;
  }

  return dp[i];
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, x;
  cin >> n >> x;

  vi v(n);
  for (int &i : v)
    cin >> i;
  sort(v.begin(), v.end());
  dp.assign(x + 10, 0);
  dp[0] = 1;

  for (int i = 1; i <= x; i++) {
    for (int a : v) {
      if (i - a < 0)
        break;
      dp[i] += dp[i - a];
      dp[i] %= MOD;
    }
  }

  cout << dp[x];

  return 0;
}
