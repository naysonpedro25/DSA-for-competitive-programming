#include <bits/stdc++.h>
#include <cstdlib>
using namespace std;
using ll = unsigned long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;

const ll MOD = 1e9 + 7;
ll fat(ll n) {
  ll p = 1;
  for (ll i = 2; i <= n; i++) {
    p = (p * (i % MOD)) % MOD;
  }
  return p;
}
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  ll n;
  cin >> n;
  ll res = 1;
  for (ll i = n; i > n - 50; i--) {
    res = (res * (i % MOD)) % MOD;
  }

  cout << res;
  return 0;
}

// 5 com 10
/*

51!/()
*/
