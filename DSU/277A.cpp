// https://codeforces.com/problemset/problem/277/A
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

struct DSU {
  int n;
  int comp;

  vector<int> pai, sz;
  vector<set<int>> l;
  DSU(int n) : n(n) {
    pai.resize(n + 1);
    sz.resize(n + 1);
    l.resize(n + 1);
    for (int i = 1; i <= n; i++) {
      pai[i] = i;
      sz[i] = 1;
    }
    comp = n;
  }

  int find(int x) {
    if (x == pai[x])
      return x;
    return pai[x] = find(pai[x]);
  }

  bool join(int x, int y) {
    x = find(x);
    y = find(y);

    if (x == y)
      return true;

    bool contain = false;
    if (l[x].size() > l[y].size()) {
      for (int e : l[y]) {
        if (l[x].count(e)) {
          contain = true;
          break;
        }
      }
    } else {
      for (int e : l[x]) {
        if (l[y].count(e)) {
          contain = true;
          break;
        }
      }
    }

    if (!contain)
      return false;

    if (l[x].size() > l[y].size()) {
      for (int e : l[y]) {
        if (!l[x].count(e)) {
          l[x].insert(e);
        }
      }
    } else {
      for (int e : l[x]) {
        if (!l[y].count(e)) {
          l[y].insert(e);
        }
      }
    }

    if (sz[x] < sz[y]) {
      swap(x, y);
    }

    sz[x] += sz[y];
    pai[y] = x;
    l[x] = l[x].size() > l[y].size() ? l[x] : l[y];
    comp--;
    return true;
  }
};

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, m, burros = 0;
  cin >> n >> m;
  DSU dsu(n);
  for (int i = 1; i <= n; i++) {
    int k;
    cin >> k;
    if (k == 0)
      burros++;
    while (k--) {
      int x;
      cin >> x;
      dsu.l[i].insert(x);
    }
  }

  if (burros == n) {
    cout << n;
    return 0;
  }

  for (int i = 1; i <= n; i++) {
    for (int j = i + 1; j <= n; j++) {
      dsu.join(i, j);
    }
  }

  cout << dsu.comp - 1;

  return 0;
}
