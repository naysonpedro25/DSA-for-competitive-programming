// https://codeforces.com/contest/2305/problem/D
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int &i : v)
      cin >> i;

    map<ll, ll> f;

    for (int i = 0; i < n; i++) {
      f[v[i]]++;
    }
    ll res = 0;

    for (auto i = f.begin(); i != f.end(); i++) {
      ll x = i->first, freq = i->second;

      if (x >= (ll)  pow(2,30)) {
        res += freq * (freq - 1) / 2;
        break;
      }
      if (freq - 1 > 0) {
        res += freq - 1;
        ll r = x + (x & -x);
        f[r] += freq - 1;
      }
    }

    cout << res << '\n';
  }
  return 0;
}
