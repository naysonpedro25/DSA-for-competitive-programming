// https://cses.fi/problemset/task/1634
#include <bits/stdc++.h>
#include <climits>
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

vll dp;
ll solve(int i, vi &v) {
  if (i == 0)
    return 0;

  if (dp[i] != -1)
    return dp[i];
  dp[i] = INT_MAX;
  for (int x : v) {
    if (i - x >= 0)
      dp[i] = min(dp[i], solve(i - x, v) + 1);
    // eu estou num for, ent eu preciso testar cada uma das moedas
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
  dp.assign(x + 10, -1);
  dp[0] = 1; // quantidade minima de moedas para conseguir a soma x

  // for (int i = 1; i <= n; i++) {
  //   for (int x : v) {
  //     dp[i] = min(dp[i], dp[i - x] + 1);
  //   }
  // }
  solve(x,v);
  cout << (dp[x] == INT_MAX ? -1 : dp[x]);
  return 0;
}
