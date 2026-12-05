#include <bits/stdc++.h>
#include <climits>
#include <functional>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const int MAXN = 1100;
vector<pii> adj[MAXN];
bool mark[MAXN];
int dis[MAXN];
// https://neps.academy/br/exercise/183
void solve(int x) {
  priority_queue<pii, vector<pii>, greater<>> q;

  q.push({dis[x], x});

  while (!q.empty()) {
    int p = q.top().second;
    q.pop();

    if (mark[p])
      continue;
    mark[p] = true;

    for (pii node : adj[p]) {
      auto [v, w] = node;

      if (dis[v] > dis[p] + w) {
        dis[v] = dis[p] + w;
        q.push({dis[v], v});
      }
    }
  }
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, m, s;
  cin >> n >> m;

  for (int i = 0; i < m; i++) {
    int a, b, w;
    cin >> a >> b >> w;
    adj[a].push_back({b, w});
    adj[b].push_back({a, w});
  }

  cin >> s;

  for (int i = 1; i <= n; i++)
    dis[i] = INT_MAX;

  dis[s] = 0;

  solve(s);

  int menor = INT_MAX, maior = INT_MIN;

  for (int i = 1; i <= n; i++) {
    if (dis[i] != 0) {
      menor = min(menor, dis[i]);
      maior = max(maior, dis[i]);
    }
  }

  cout << (maior - menor);
  return 0;
}
