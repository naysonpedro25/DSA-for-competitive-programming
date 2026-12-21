// https://atcoder.jp/contests/abc484/tasks/abc484_f
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;

const int MAXN = 3 * 1e5 + 10;

int tree[4 * MAXN];
vector<int> v;

int merge(int x, int y) {
  if (x == 0 || y == 0)
    return 0;
  if (x == -1)
    return y;
  if (y == -1)
    return x;
  if (x == y)
    return x;
  return 0;
}
void build(int node, int l, int r) {
  if (l == r) {
    tree[node] = v[l];
    return;
  }
  int mid = (l + r) / 2;
  build(node * 2 + 1, l, mid);
  build(node * 2 + 2, mid + 1, r);
  tree[node] = merge(tree[node * 2 + 1], tree[node * 2 + 2]);
}

void up(int node, int l, int r, int idx, int val) {
  if (l == r) {
    tree[node] = val;
    v[idx] = val;
    return;
  }

  int mid = (l + r) / 2;
  if (idx <= mid) {
    up(node * 2 + 1, l, mid, idx, val);
  } else {
    up(node * 2 + 2, mid + 1, r, idx, val);
  }
  tree[node] = merge(tree[node * 2 + 1], tree[node * 2 + 2]);
}

int query(int node, int l, int r, int a, int b) {

  if (a > r || b < l)
    return -1;

  if (a <= l && b >= r)
    return tree[node];

  int mid = (r + l) / 2;

  int x = query(node * 2 + 1, l, mid, a, b);
  int y = query(node * 2 + 2, mid + 1, r, a, b);
  return merge(x, y);
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, q;
  cin >> n >> q;
  v.resize(n);
  for (int &i : v)
    cin >> i;
  build(0, 0, n - 1);
  // for (int i = 0; i < n; i++) {
  //   cout << tree[i * 2 + 1] << " " << tree[i * 2 + 2] << " ";
  // }

  while (q--) {
    int t, a, b;
    cin >> t >> a >> b;
    if (t == 1) {
      up(0, 0, n - 1, a - 1, b);
    } else {
      cout << (query(0, 0, n - 1, a - 1, b - 1) != 0 ? "Yes" : "No") << '\n';
    }
  }

  // cout << merge(3, 3);
  return 0;
}
