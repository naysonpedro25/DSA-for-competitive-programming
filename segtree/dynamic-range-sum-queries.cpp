#include <bits/stdc++.h>
#include <climits>
#include <vector>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

const int MAXN = 2 * (1e5 + 10);

ll tree[4 * MAXN];

void build(vector<int> &v, int l, int r, int node) {
  if (l == r) {
    tree[node] = v[l];
    return;
  }

  int mid = (l + r) / 2;
  build(v, l, mid, 2 * node + 1);
  build(v, mid + 1, r, 2 * node + 2);
  tree[node] = tree[2 * node + 1] + tree[2 * node + 2];
}

void update(vector<int> &v, int l, int r, int node, int idx, ll x) {
  if (l == r) {
    tree[node] = x;
    v[idx] = x;
    return;
  }

  int mid = (l + r) / 2;
  if (idx <= mid) {
    update(v, l, mid, 2 * node + 1, idx, x);
  } else {
    update(v, mid + 1, r, 2 * node + 2, idx, x);
  }
  tree[node] = tree[2 * node + 1] + tree[2 * node + 2];
}
ll query(vector<int> &v, int l, int r, int a, int b, int node) {

  if (b < l || a > r)
    return 0LL;

  if (a <= l && b >= r)
    return tree[node];

  int mid = (l + r) / 2;

  return query(v, l, mid, a, b, 2 * node + 1) +
         query(v, mid + 1, r, a, b, 2 * node + 2);
}

int main() {

  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, q;
  cin >> n >> q;

  vector<int> v(n);
  for (int i = 0; i < n; i++) {
    cin >> v[i];
  }

  build(v, 0, n - 1, 0);
  while (q--) {
    int t, a, b;
    cin >> t >> a >> b;

    if (t == 1) {
      update(v, 0, n - 1, 0, a - 1, b);
    } else {
      cout << query(v, 0, n - 1, a - 1, b - 1, 0) << '\n';
    }
  }

  return 0;
}
