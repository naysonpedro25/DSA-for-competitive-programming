#include <bits/stdc++.h>
#include <functional>
#include <string>
#include <vector>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
// https://neps.academy/br/exercise/253
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, t;
  cin >> n >> t;
  vector<string> nomes(n);
  vector<pii> v(n);
  for (int i = 0; i < n; i++) {
    cin >> nomes[i];
    cin >> v[i].first;
    v[i].second = i;
  }
  sort(v.begin(), v.end(), [](pii &a, pii &b) { return a.first > b.first; });

  queue<pii> q;

  vector<priority_queue<string, vector<string>, greater<>>> res(t);
  for (int i = 0; i < t; i++) {
    q.push({v[i].first, i});
    res[i].push(nomes[v[i].second]);
  }

  for (int i = t; i < n; i++) {
    auto [soma, time] = q.front();
    q.pop();
    soma += v[i].first;
    res[time].push(nomes[v[i].second]);

    q.push({soma, time});
  }

  for (int i = 0; i < t; i++) {
    cout << "Time " << i + 1 << endl;
    while (!res[i].empty()) {
      cout << res[i].top() << endl;
      res[i].pop();
    }
    cout << endl;
  }

  return 0;
}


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