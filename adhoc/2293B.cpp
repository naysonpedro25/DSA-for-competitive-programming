// https://codeforces.com/contest/2293/problem/B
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
    int n, k;
    cin >> n >> k;

    if (n + 1 < k) {
      cout << "NO\n";
      continue;
    }

    ll tx = 1;
    vector<ll> v(n + 1, 1);
    for (int i = 1; i < n + 1; i++) {
      v[i] = tx * 3LL;
      tx ^= tx * 3LL;
    }

    cout << "YES\n" << n + 1 << '\n';
    for (ll i : v)
      cout << i << ' ';
    cout << '\n';
  }
  return 0;
}
