#include <bits/stdc++.h>
#include <vector>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

const int MAXN = 2 * 1e5;


int tree[4*MAXN];
vector<int> v;
void build(int node, int l, int r) {
  if (l == r) {
    tree[node] = v[l];
    return;
  }
  int mid = (l + r) / 2;
  build(node * 2 + 1, l, mid);
  build(node * 2 + 2, mid + 1, r);
  tree[node] = tree[node * 2 + 1] xor tree[node * 2 + 2];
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
  tree[node] = tree[node * 2 + 1] xor tree[node * 2 + 2];
}

int query(int node, int l, int r, int a, int b) {

  if (a > r || b < l)
    return 0;

  if (a <= l && b >= r)
    return tree[node];

  int mid = (r + l) / 2;

  return query(node * 2 + 1, l, mid, a, b) xor
         query(node * 2 + 2, mid + 1, r, a, b);
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, q;
  cin >> n >> q;
  v.resize(n);
  for (int i = 0; i < n; i++) {
    cin >> v[i];
  }
  build(0, 0, n - 1);

  while (q--) {
    int a, b;
    cin >> a >> b;
    cout << query(0, 0, n - 1, a-1, b-1) << '\n';
  }

  return 0;
}
