// https://cses.fi/problemset/task/1651
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
struct BIT {
  int n;
  vector<ll> tree;
  BIT(int n) : n(n), tree(n + 1, 0) {}

  void upd(int i, ll x) {
    for (; i <= n; i += i & -i)
      tree[i] += x;
  }

  ll query(int i) {
    ll sum = 0;
    for (; i >= 1; i -= i & -i)
      sum += tree[i];
    return sum;
  }
};

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, q;
  cin >> n >> q;

  vector<ll> v(n + 1, 0), a;
  BIT bit(n);

  ll x, prev = 0;
  for (int i = 1; i <= n; i++) {
    cin >> x;
    bit.upd(i, x - prev);
    prev = x;
  }

  while (q--) {
    int t;
    cin >> t;
    if (t == 1) {
      int a, b;
      ll u;
      cin >> a >> b >> u;
      bit.upd(a, u);
      bit.upd(b + 1, -u);
    } else {
      int k;
      cin >> k;
      cout << bit.query(k) << '\n';
    }
  }

  return 0;
}
