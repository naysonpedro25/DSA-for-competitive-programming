#include <bits/stdc++.h>
#include <vector>
using namespace std;
using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;
// https://codeforces.com/problemset/problem/577/B
vector<vector<vector<int>>> dp;

int solve(int idx, int rest, int n, vi &v, int m, bool b) {

  if (idx == n)
    return b && rest == 0;

  if (dp[idx][rest][b] != -1) {
    return dp[idx][rest][b];
  }

  int leave = solve(idx + 1, rest, n, v, m, b);
  int take = solve(idx + 1, ((rest + v[idx]) % m), n, v, m, 1);

  return dp[idx][rest][b] = leave or take;
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, m;
  cin >> n >> m;

  vi v(n);
  for (int &i : v)
    cin >> i;

  if (n + 1 > m) {
    cout << "YES";
  } else {
    dp.assign(n, vector<vector<int>>(m, vector<int>(2, -1)));
    int res = solve(0, 0, n, v, m, 0);
    cout << (res ? "YES" : "NO");
  }

  return 0;
}
