// https://codeforces.com/gym/106849/problem/B
#include <bits/stdc++.h>
#include <vector>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

struct cat {
  ll x, y, w, id;
};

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

  ll n, d;
  cin >> n >> d;
  vector<cat> v(n), c1, c2;

  for (int i = 0; i < n; i++) {
    cat c;
    cin >> c.x >> c.y >> c.w;
    c.id = i;
    v[i] = c;
  }

  c1 = c2 = v;

  sort(c1.begin(), c1.end(),
       [](const cat &a, const cat &b) { return a.y * b.x < b.y * a.x; });

  sort(c2.begin(), c2.end(), [&](const cat &a, const cat &b) {
    return a.y * (d - b.x) < b.y * (d - a.x);
  });

  vector<int> p1(n), p2(n), inv(n + 1);
  vector<ll> w(n + 1);
  for (int i = 0; i < n; i++) {
    p1[c1[i].id] = i + 1;
    p2[c2[i].id] = i + 1;
    w[i + 1] = c1[i].w;
  }

  for (int i = 0; i < n; i++) {
    inv[p1[i]] = p2[i];
  }

  ll res = 0;
  BIT bit(n);

  for (int i = n; i >= 1; i--) {
    res += w[i] * bit.query(inv[i] - 1);
    bit.upd(inv[i], w[i]);
  }

  cout << res << endl;

  return 0;
}
