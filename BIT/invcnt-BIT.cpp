// https://www.spoj.com/problems/INVCNT/
#include <algorithm>
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

struct BIT {
  int n;
  vector<ll> tree;
  BIT(int n) {
    this->n = n;
    tree.assign(n + 1, 0);
  }

  void add(int i, int x) {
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

    int m = a.size();

    for (int &i : v) {
      i = distance(a.begin(), lower_bound(a.begin(), a.end(), i)) + 1;
    }

    BIT bit(n);
    ll inv = 0;
    for (int i = n - 1; i >= 0; i--) {
      inv += bit.query(v[i] - 1);
      bit.add(v[i], 1);
    }

    cout << inv << endl;
  }

  return 0;
}
