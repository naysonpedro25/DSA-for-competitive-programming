// https://codeforces.com/contest/2278/problem/D
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
#define endl '\n'

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    vector<ll> v(n);
    for (ll &i : v)
      cin >> i;

    sort(v.begin(), v.end());

    ll res = 0;
    for (ll i = 0; i < n - 1; i++) {
      res += (v[i + 1] - v[i]) * (min(i + 1, n - i - 1));
    }
    ll q = v[n - 1] - v[0];
    cout << res << ' ' << q << endl;
  }
  return 0;
}
