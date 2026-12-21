// https://cses.fi/problemset/task/1636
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

vector<vll> dp; // dp[x][i] quantidade de sequências para somar x sendo
                // considerado as i primeiras moedas itens
ll solve(int s, int i, const vi &v) {
  if (s == 0)
    return 1;
  if (i == -1)
    return 0;
  if (dp[s][i] != -1)
    return dp[s][i];

  dp[s][i] = solve(s, i - 1, v);
  if (s - v[i] >= 0)
    dp[s][i] += solve(s - v[i], i, v);

  return dp[s][i] %= MOD;
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, x;
  cin >> n >> x;
  vi v(n, 0);
  for(int &i:v) cin >> i;

  vll w(x + 1, 0);
  w[0] = 1;

  for (int m : v) {
    for (int s = 1; s <= x; s++) {
      if (s - m >= 0)
        w[s] += w[s - m];
      w[s] %= MOD;
    }
  }

  cout << w[x];
  return 0;
}
