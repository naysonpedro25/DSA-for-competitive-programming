// https://codeforces.com/problemset/problem/755/C
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

struct dsu {
  int n, comp;
  vector<int> pai, sz;
  dsu(int n) : n(n) {
    pai.resize(n + 1);
    sz.resize(n + 1);
    for (int i = 1; i <= n; i++) {
      pai[i] = i;
      sz[i] = 1;
      comp = n;
    }
  }

  int find(int x) {
    if (x == pai[x])
      return x;
    return pai[x] = find(pai[x]);
  }

  void join(int x, int y) {
    x = find(x);
    y = find(y);

    if (x == y)
      return;

    if (sz[x] < sz[y])
      swap(x, y);
    pai[y] = x;
    sz[x] += sz[y];
    comp--;
  }
};

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;
  dsu dsu(n);
  for (int i = 1; i <= n; i++) {
    int vi;
    cin >> vi;
    dsu.join(i, vi);
  }

  cout << dsu.comp << '\n';
  return 0;
}
