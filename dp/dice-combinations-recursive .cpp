#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;
// https://cses.fi/problemset/result/19341603/
const ll MOD = 1e9 + 7;
vll dp;
// quantidade de formas de construir a soma s com números de 1 a 6
ll solve(int s) {

  if (s == 1)
    return 1;

  if (dp[s] != -1)
    return dp[s];

  dp[s] = s > 6 ? 0 : 1;
  for (int i = 1; i <= 6; i++) {
    if (s - i <= 0)
      break;
    dp[s] = (dp[s] + solve(s - i)) % MOD;
  }
  return dp[s];
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;

  dp.assign(n + 1, -1);
  cout << (solve(n) % MOD);

  return 0;
}
