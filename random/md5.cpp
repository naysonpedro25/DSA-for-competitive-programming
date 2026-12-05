#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;

ll fat(int n) {
  ll r = 1;
  for (int i = 2; i <= n; i++) {
    r *= i;
  }
  return r;
}
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;

  int m = (n + 1) / 2;

  ll res = fat(n) / (fat(m) * fat(n - m));
  cout << res *2;
  return 0;
}
