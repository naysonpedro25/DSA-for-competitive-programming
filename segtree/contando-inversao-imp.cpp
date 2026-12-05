#include <algorithm>
#include <bits/stdc++.h>
#include <vector>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const int MAXN = 1e5 + 1;
int tree[4 * MAXN];
void up(int node, int i, int j, int idx, int val) {
  if (i == j) {
    tree[node] = val;
    return;
  }

  int mid = (i + j) / 2;
  if (mid >= idx && idx >= i)
    up(2 * node + 1, i, mid, idx, val);
  else
    up(2 * node + 2, mid + 1, j, idx, val);

  tree[node] = tree[2 * node + 1] + tree[2 * node + 2];
}

int query(int node, int i, int j, int l, int r) {
  if (i > r || j < l)
    return 0;
  if (i >= l and j <= r)
    return tree[node];

  int mid = (i + j) / 2;

  return query(2*node +1, i, mid, l, r) + query(2*node +1, mid + 1, j, l, r);
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

 

  vector<int> v = {100, 2, 50, 1000, 2}, aux;
  int n = v.size();
  aux = v;

  sort(aux.begin(), aux.end());

  aux.erase(unique(aux.begin(), aux.end()), aux.end());

  int maxV = aux.size();
  for (int i = 0; i < n; i++) {
    v[i] = lower_bound(aux.begin(), aux.end(), v[i]) - aux.begin() + 1;
  }

  ll inv = 0;

  for (int i = 0; i < n; i++) {
    inv += query(0, 1, maxV, v[i] + 1, maxV);

    up(0, 1, maxV, v[i], query(0, 1, maxV, v[i], v[i]) + 1);
  }
  cout << inv;

  return 0;
}
