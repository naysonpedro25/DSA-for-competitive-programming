#include <algorithm>
#include <bits/stdc++.h>
#include <cstdlib>
#include <vector>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const int MAXN = 1e5 + 10;
// https://neps.academy/br/exercise/2167
struct no {
  int id;
  int x, y;
};
struct edge {
  int dist;
  no a, b;
  bool operator<(const edge &other) const { return dist < other.dist; }
};

struct DSU {
  int pai[MAXN], sz[MAXN];
  int n;
  DSU(int n) {
    for (int i = 1; i <= n; i++) {
      pai[i] = i;
      sz[i] = 1;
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

    if (sz[y] > sz[x])
      swap(x, y);

    pai[y] = x;
    sz[x] += sz[y];
  }
};

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int x, y, n, a;
  cin >> x >> y >> n >> a;

  DSU d = DSU(n);

  vector<no> p(n + 1);
  for (int i = 1; i <= n; i++) {
    p[i].id = i;
    cin >> p[i].x >> p[i].y;
  }
  vector<edge> edges, mst;
  for (int i = 1; i <= n; i++) {
    for (int j = i + 1; j <= n; j++) {
      edge e;
      e.a = p[i];
      e.b = p[j];
      e.dist = 100 * (abs(p[i].x - p[j].x) + abs(p[i].y - p[j].y));
      edges.push_back(e);
    }
  }

  sort(edges.begin(), edges.end());

  int misz = 0;
  for (auto e : edges) {
    int ida = e.a.id;
    int idb = e.b.id;
    if (d.find(ida) != d.find(idb)) {
      d.join(ida, idb);
      mst.push_back(e);
    }
  }

  int cnt = 0;

  for (const auto &e : mst) {
    if (e.dist > a)
      cnt++;
  }

  cout << cnt;

  return 0;
}
