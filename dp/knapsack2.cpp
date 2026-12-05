#include <bits/stdc++.h>
#include <climits>
#include <vector>
using namespace std;
using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;
const int MAXV = 1e5 + 10;
vector<vll> dp;

ll solve(int i, ll val, int n, vector<pll> &v) {
  if (val <= 0)
    return 0;
  if (n == i)
    return INT_MAX;
  if (dp[i][val] != -1)
    return dp[i][val];

  ll leave = solve(i + 1, val, n, v);
  ll take = v[i].first + solve(i + 1, max(0LL, val - v[i].second), n, v);

  return dp[i][val] = min(take, leave);
}

// Essa é uma dp de prefixos, já que olha para o histórico
// é pensar que preciso de x, estou em i e tenho vi(first da ), a quantidade mínima de w que preciso é a soma do peso atual e do
// peso para o valor de v - vi. 

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int n, w;
  cin >> n >> w;
  vector<pll> v(n);
  for (auto &[w, v] : v) {
    cin >> w >> v;
  }

  
  dp.assign(n, vll(MAXV, -1));
  int l = 0, r = MAXV, mid, res = 0;
  
  while (l <= r) {
    mid = (l + r) / 2;
    
    ll tmp = solve(0, mid, n, v);

    if (tmp <= w) {
      res = max(res, mid);
      l = mid + 1;
    } else {
      r = mid - 1;
    }
  }

  cout << res;
  return 0;
}
