// https://codeforces.com/problemset/problem/1676/H2
#include <algorithm>
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

struct BIT {
  int n;
  vector<ll> tree;
  BIT(int n) : n(n), tree(n +1, 0) {}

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

  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    vector<int> v(n), a;
    for (int &i : v)
      cin >> i;

    a = v;
    sort(a.begin(), a.end());
    a.erase(unique(a.begin(), a.end()), a.end());

    for (int &i : v) {
      i = lower_bound(a.begin(), a.end(), i) - a.begin() + 1;
    }

    BIT bit(n);

    ll inv = 0;
    for (int i = n - 1; i >= 0; i--) {
      inv += bit.query(v[i]);
      bit.upd(v[i], 1);
    }

    cout << inv << '\n';
  }
  return 0;
}
