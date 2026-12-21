// https://atcoder.jp/contests/abc484/tasks/abc484_e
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

  ll n, L, R;
  cin >> n >> L >> R;
  vector<ll> p(n + 1, 0), aux, idx(n + 1);
  for (int i = 0; i < n; i++) {
    ll x;
    cin >> x;
    p[i + 1] = p[i] + x;
  }

  aux = p;
  sort(aux.begin(), aux.end());
  aux.erase(unique(aux.begin(), aux.end()), aux.end());

  for (int i = 0; i <= n; i++) {
    idx[i] = lower_bound(aux.begin(), aux.end(), p[i]) - aux.begin() + 1;
  }

  BIT bit(aux.size());
  bit.upd(idx[n], 1);
  ll inv = 0;
  // L<= v[j] - v[i] <= R => v[i] + L <= v[j]<= v[i] +R
  // para cada i, somar todos os v[j] que satisfaça a inqua., como n é a última
  // n existe i < j, logo já foi visitada

  for (int i = n - 1; i >= 0; i--) {
    ll mr = upper_bound(aux.begin(), aux.end(), p[i] + R) - aux.begin();
    ll ml = lower_bound(aux.begin(), aux.end(), p[i] + L) - aux.begin();

    if(mr > ml){
      inv += bit.query(mr) - bit.query(ml);
    }
    bit.upd(idx[i], 1);
  }

  cout << inv << endl;

  return 0;
}
