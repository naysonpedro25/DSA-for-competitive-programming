#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
// https://neps.academy/br/exercise/298
const int MAXN = 1e5 + 10;
int pai[MAXN], sz[MAXN];

int find(int x) {
  if (pai[x] == x)
    return x;

  return pai[x] = find(pai[x]);
}

void join(int x, int y) {
  x = find(x);
  y = find(y);

  if (x == y)
    return;

  if (sz[x] >= sz[y]) {
    pai[y] = x;
    sz[x] += sz[y];
  } else {
    pai[x] = y;
    sz[y] += sz[x];
  }
}

void init(int n) {
  for (int i = 1; i <= n; i++) {
    pai[i] = i;
    sz[i] = 1;
  }
}

struct Edge {
  int w, x, y;

  bool operator<(const Edge &o) const { return w < o.w; }
};

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, m;
  cin >> n >> m;
  init(n);
  vector<Edge> edges(m);

  for (Edge &e : edges) {
    cin >> e.x >> e.y >> e.w;
  }
  sort(edges.begin(), edges.end());
  ll sum = 0;
  for (Edge e : edges) {
    if (find(e.x) != find(e.y)) {
      join(e.x, e.y);
      sum += e.w;
    }
  }

  cout << sum;

  return 0;
}
