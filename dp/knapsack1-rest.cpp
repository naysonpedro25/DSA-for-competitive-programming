#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;

const int MAXW = 1e5 + 5;
vector<vll> dp;
ll solve(int i, ll rest, int n, const vector<pll> &v) {
  if (i == n) {
    return 0;
  }
  if (dp[i][rest] != -1)
    return dp[i][rest];

  ll leave = solve(i + 1, rest, n, v);
  ll take = v[i].first <= rest
                ? v[i].second + solve(i + 1, rest - v[i].first, n, v)
                : leave;

  return dp[i][rest] = max(leave, take);
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, w;
  cin >> n >> w;
  vector<pll> v(n);
  for (auto &[w, v] : v) {
    cin >> w >> v;
  }

  dp.assign(n, vll(MAXW, -1));

  

  cout << solve(0, w, n, v);
  return 0;
}
