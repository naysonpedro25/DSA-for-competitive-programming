// https://codeforces.com/edu/course/2/lesson/4/2/practice/contest/273278/problem/B
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

struct SegTree {
  int n;
  vector<ll> tree;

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

  ll query(int i, int j, int a, int b, int node) {
    if (a <= i && j <= b)
      return tree[node];

    if (j < a || i > b)
      return 0;

    int mid = (i + j) / 2;

    return query(i, mid, a, b, node * 2 + 1) +
           query(mid + 1, j, a, b, node * 2 + 2);
  }

  ll kesimo(int i, int j, int k, int node) {
    if (i == j) {
      return i;
    }

    int mid = (i + j) / 2;

    int suml = tree[node * 2 + 1];

    if (k <= suml) {
      return kesimo(i, mid, k, 2 * node + 1);
    }
    return kesimo(mid + 1, j, k - suml, node * 2 + 2);
  }
};

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, m;
  cin >> n >> m;
  vector<int> v(n);
  for (int &i : v)
    cin >> i;
  SegTree sg(n);
  sg.build(v, 0, n - 1, 0);
  while (m--) {
    int t;
    cin >> t;

    if (t == 1) {
      int i;
      cin >> i;
      sg.upd(0, n - 1, 0, i, sg.query(0, n - 1, i, i, 0) == 1 ? 0 : 1);
    } else {
      int k;
      cin >> k;

      cout << sg.kesimo(0, n - 1, k + 1, 0) << endl;
    }
  }
  // com k indexed em 0, a posição 3 por exemplo, é o quarto número 1, então,
  // por isso o k +1, eu devo achar o primeiro prefixo com a soma igual a k +1

  return 0;
}

