#include <bits/stdc++.h>
#include <vector>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

vector<int> v, tree;
// https://neps.academy/br/exercise/327
void build(int node, int l, int r) {
  if (l == r) {
    tree[node] = v[l];
    return;
  }

  int mid = (l + r) / 2;

  build(2 * node + 1, l, mid);
  build(2 * node + 2, mid + 1, r);

  tree[node] = tree[2 * node + 1] * tree[2 * node + 2];
}

void up(int node, int l, int r, int idx, int val) {
  if (l == r) {
    tree[node] = val;
    return;
  }

  int mid = (l + r) / 2;

  if (idx >= l && idx <= mid) {
    up(2 * node + 1, l, mid, idx, val);
  } else
    up(2 * node + 2, mid + 1, r, idx, val);

  tree[node] = tree[2 * node + 1] * tree[2 * node + 2];
}

int query(int node, int l, int r, int i, int j) {
  if (l > j or r < i)
    return 1;
  if (i <= l && j >= r)
    return tree[node];

  int mid = (l + r) / 2;
  return query(2 * node + 1, l, mid, i, j) *
         query(node * 2 + 2, mid + 1, r, i, j);
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, k;
  while (cin >> n >> k) {
    tree.clear();
    v.clear();
    v.resize(n);
    tree.resize(4 * (n + 5));

    for (int i = 0; i < n; i++) {
      int b;
      cin >> b;
      if (b > 0) {
        v[i] = 1;
      } else if (b < 0)
        v[i] = -1;
      else
        v[i] = 0;
    }

    build(0, 0, n - 1);

    string res = "";
    while (k--) {
      char c;
      int a, b;
      cin >> c >> a >> b;
      if (c == 'C') {
        if (b > 0) {
          b = 1;
        } else if (b < 0)
          b = -1;
        else
          b = 0;
        up(0, 0, n - 1, a - 1, b);
      } else {
        int s = query(0, 0, n - 1, a - 1, b - 1);
        if (s > 0)
          res.push_back('+');
        else if (s < 0)
          res.push_back('-');
        else
          res.push_back('0');
      }
    }

    cout << res;
  }
  return 0;
}
