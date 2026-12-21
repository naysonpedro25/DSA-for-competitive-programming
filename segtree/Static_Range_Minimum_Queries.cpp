// https://cses.fi/problemset/task/1647
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

struct SegTree {
  int n;
  vector<ll> tree;
  SegTree(int n) : n(n), tree(n * 4) {};

  void build(vector<int> &v, int i, int j, int node) {
    if (i == j) {
      tree[node] = v[i];
      return;
    }

    int mid = (i + j) / 2;

    build(v, i, mid, node * 2 + 1);
    build(v, mid + 1, j, node * 2 + 2);
    tree[node] = min(tree[node * 2 + 1], tree[node * 2 + 2]);
  }

  void upd(vector<int> &v, int i, int j, int node, int idx, int x) {
    if (i == j) {
      tree[node] = x;
      return;
    }
    int mid = (i + j) / 2;

    if (idx <= mid) {
      upd(v, i, mid, node * 2 + 1, idx, x);
    } else {
      upd(v, mid + 1, j, node * 2 + 2, idx, x);
    }
    tree[node] = min(tree[node * 2 + 1], tree[node * 2 + 2]);
  }

  ll query(vector<int> &v, int i, int j, int a, int b, int node) {
    if (a <= i && j <= b)
      return tree[node];
    if (j < a || i > b)
      return INT_MAX;

    int mid = (i + j) / 2;

    return min(query(v, i, mid, a, b, node * 2 + 1),
               query(v, mid + 1, j, a, b, node * 2 + 2));
  }
};

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, q;
  cin >> n >> q;
  vector<int> v(n);
  for (int i = 0; i < n; i++)
    cin >> v[i];

  SegTree st(n);

  st.build(v, 0, n - 1, 0);
  while (q--) {
    int a, b;
    cin >> a >> b;
    cout << st.query(v, 0, n - 1, a - 1, b - 1, 0) << endl;
  }

  return 0;
}
