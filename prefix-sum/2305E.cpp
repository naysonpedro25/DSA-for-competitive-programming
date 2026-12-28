// https://codeforces.com/contest/2305/problem/E
#include <bits/stdc++.h>
#include <climits>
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
    vector<pair<ll, ll>> v(n);
    map<pair<ll, ll>, ll> mp;

    pair<ll, ll> p = {0, LONG_LONG_MAX /2};
    for (int i = 0; i < n; i++) {
      char c;
      cin >> c;
      if (c == 'T') {
        int x;
        cin >> x;
        p = {p.first + x, p.second - x};
      } else {
        p = {p.second, p.first};
      }
      v[i] = p;
    }
    ll res = 0;
    mp[{0, LONG_LONG_MAX/2}] = 1;
    for (int i = 0; i < n; i++) {
      res += mp[v[i]];
      mp[v[i]]++;
    }

    cout << res << '\n';
  }
  return 0;
}
