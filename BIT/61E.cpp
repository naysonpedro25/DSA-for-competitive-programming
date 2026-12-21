// https://codeforces.com/problemset/problem/61/E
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
  cin >> n;

  vector<int> v(n), coord;

  for (int &i : v)
    cin >> i;
  coord = v;

  sort(coord.begin(), coord.end());
  coord.erase(unique(coord.begin(), coord.end()), coord.end());
  for (int &x : v)
    x = lower_bound(coord.begin(), coord.end(), x) - coord.begin() + 1;
  int m = coord.size();
  BIT b1(m), b2(m);
  // i < j < k -> v[i] > v[j] > v[k]

  ll inv = 0;

  vector<int> b(n);
  for (int i = n - 1; i >= 0; i--) {
    b[i] = b1.query(v[i] - 1);
    b1.upd(v[i], 1);
  }

  for (int i = 0; i < n; i++) {
    inv += b[i] * (i - b2.query(v[i]));
    b2.upd(v[i], 1);
  }

  cout << inv;

  return 0;
}
