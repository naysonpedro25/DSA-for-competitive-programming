// https://codeforces.com/problemset/problem/1042/D
#include <algorithm>
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

struct BIT {
  int n;
  vector<ll> tree;
  BIT(int n) : n(n), tree(n + 1, 0) {}

  void upd(int i, int x) {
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

  int n;
  ll t;
  cin >> n >> t;

  vector<ll> pref(n + 1, 0), c, id(n + 1);
  for (int i = 0; i < n; i += 1) {
    ll x;
    cin >> x;
    pref[i + 1] = pref[i] + x;
  }

  c = pref;
  sort(c.begin(), c.end());
  c.erase(unique(c.begin(), c.end()), c.end());

  for (int i = 0; i <= n; i++) {
    id[i] = lower_bound(c.begin(), c.end(), pref[i]) - c.begin() + 1;
  }
  BIT bit(c.size());
  ll inv = 0;
  for (int i = n; i >= 0; i--) {
    ll s = pref[i] + t;
    ll up = lower_bound(c.begin(), c.end(), s) - c.begin();

    inv += bit.query(up);
    bit.upd(id[i], 1);
  }

  cout << inv;

  return 0;
}
