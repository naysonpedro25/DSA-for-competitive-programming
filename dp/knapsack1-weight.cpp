#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;

const int MAXW = 1e5 + 5;
vector<vll> dp;
ll solve(int i, int w, int n, const vector<pll> &v, int W) {
  if (i == n) {
    return 0;
  }
  if (dp[i][w] != -1)
    return dp[i][w];

  ll leave = solve(i + 1, w, n, v, W);
  ll take = ((ll)w) + v[i].first <= W
                 ? v[i].second + solve(i + 1, ((ll)w) + v[i].first, n, v, W)
                 : leave;

  return dp[i][w] = max(leave, take);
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

  cout << solve(0, 0, n, v, w);
  return 0;
}
