// https://codeforces.com/problemset/problem/1354/D
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
#define endl '\n'

struct SegTree {
  int n;
  vector<int> tree;

  SegTree(int n) : n(n), tree(n * 4) {}

  void build(vector<int> &v, int i, int j, int node) {
    if (i == j) {
      tree[node] = v[i];
      return;
    }

    int mid = (i + j) / 2;

    build(v, i, mid, node * 2 + 1);
    build(v, mid + 1, j, node * 2 + 2);

    tree[node] = tree[node * 2 + 1] + tree[node * 2 + 2];
  }

  void upd(int i, int j, int node, int idx, int x) {
    if (i == j) {
      tree[node] = x;
      return;
    }

    int mid = (i + j) / 2;

    if (idx <= mid)
      upd(i, mid, node * 2 + 1, idx, x);
    else
      upd(mid + 1, j, node * 2 + 2, idx, x);

    tree[node] = tree[node * 2 + 1] + tree[node * 2 + 2];
  }

  int query(int i, int j, int a, int b, int node) {
    if (a <= i && j <= b)
      return tree[node];

    if (j < a || i > b)
      return 0;

    int mid = (i + j) / 2;

    return query(i, mid, a, b, node * 2 + 1) +
           query(mid + 1, j, a, b, node * 2 + 2);
  }

  int kesimo(int i, int j, int k, int node) {
    if (tree[0] == 0)
      return -1;
    if (i == j)
      return j;

    int mid = (i + j) / 2;

    ll lft = tree[node * 2 + 1];

    if (k <= lft) {
      return kesimo(i, mid, k, node * 2 + 1);
    }
    return kesimo(mid + 1, j, k - lft, node * 2 + 2);
  }
};

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, q;
  cin >> n >> q;
  vector<int> f(n + 1, 0);

  for (int i = 0; i < n; i++) {
    int x;
    cin >> x;
    f[x - 1]++;
  }

  SegTree s(n);
  s.build(f, 0, n - 1, 0);

  while (q--) {
    int k;
    cin >> k;
    if (k > 0) {
      --k;
      int x = s.query(0, n - 1, k, k, 0);
      s.upd(0, n - 1, 0, k, x + 1);
    } else {
      k = s.kesimo(0, n - 1, -k, 0);
      if (k == -1)
        continue;
      int x = s.query(0, n - 1, k, k, 0);

      s.upd(0, n - 1, 0, k, x - 1 < 0 ? 0 : x - 1);
    }
  }

  cout << s.kesimo(0, n - 1, 1, 0) + 1 << endl;
  return 0;
}
