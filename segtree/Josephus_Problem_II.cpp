// https://cses.fi/problemset/task/2163
#include <bits/stdc++.h>
#include <vector>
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
    tree[node] = tree[node * 2 + 1] + tree[node * 2 + 2];
  }

  void upd(int i, int j, int node, int idx, int x) {
    if (i == j) {
      tree[node] = x;

      return;
    }
    int mid = (i + j) / 2;

    if (idx <= mid) {
      upd(i, mid, node * 2 + 1, idx, x);
    } else {
      upd(mid + 1, j, node * 2 + 2, idx, x);
    }
    tree[node] = tree[node * 2 + 1] + tree[node * 2 + 2];
  }

  ll query(int i, int j, int a, int b, int node) {
    if (a <= i && j <= b)
      return tree[node];
    if (j < a || i > b)
      return 0;

    int mid = (i + j) / 2;

    return query(i, mid, a, b, node * 2 + 1) +
           query(mid + 1, j, a, b, node * 2 + 2);
  }

  int kesimo(int i, int j, int k, int node) {
    if (j == i)
      return i;

    int mid = (i + j) / 2;
    int lft = tree[node * 2 + 1];

    if (k <= lft) {
      return kesimo(i, mid, k, node * 2 + 1);
    }
    return kesimo(mid + 1, j, k - lft, node * 2 + 2);
  }
};

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, k;
  cin >> n >> k;

  vector<int> v(n, 1);

  SegTree sg(n);
  sg.build(v, 0, n - 1, 0);
  int p = 0;

  while (1) {
    int m = sg.query(0, n - 1, 0, n - 1, 0);
    if (m == 0)
      break;
    p = (p + k) % m;

    int idx = sg.kesimo(0, n - 1, p + 1, 0);
    sg.upd(0, n - 1, 0, idx, 0);

    cout << idx + 1 << ' ';
  }

  return 0;
}
