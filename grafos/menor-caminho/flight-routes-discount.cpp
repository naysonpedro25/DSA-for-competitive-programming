#include <bits/stdc++.h>
#include <climits>
#include <functional>
using namespace std;
typedef long long ll;
typedef pair<int, ll> pii;
const int MAXN = 2 * 1e5 + 10;
vector<pii> adj[MAXN];

ll dist[MAXN][2];

// https://cses.fi/problemset/task/1195/

struct edge {
  int x, y, w;
  bool operator<(const edge &o) { return w < o.w; }
};

void solve(int x) {
  priority_queue<pair<ll, pair<int, bool>>, vector<pair<ll, pair<int, bool>>>,
                 greater<>>
      q;
  q.push({dist[x][0], {x, 0}});

  while (!q.empty()) {
    int u = q.top().second.first;
    ll d = q.top().first;
    bool usou = q.top().second.second;
    q.pop();
    if(d > dist[u][usou]) continue;

    for (auto [v, w] : adj[u]) {
      if (dist[v][usou] > dist[u][usou] + w) {
        dist[v][usou] = dist[u][usou] + w;
        q.push({dist[v][usou], {v, usou}});
      }

      if (!usou) {
        if (dist[v][1] > dist[u][0] + w / 2) {
          dist[v][1] = dist[u][0] + w / 2;
          q.push({dist[v][1], {v, 1}});
        }
      }
    }
  }
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, m;
  cin >> n >> m;

  for (int i = 0; i < m; i++) {
    int a, b;
    ll c;
    cin >> a >> b >> c;
    adj[a].push_back({b, c});
  }

  for (int i = 1; i <= n; i++) {
    dist[i][1] = dist[i][0] = LLONG_MAX;
  }

  dist[1][0] = 0LL;


  solve(1);
  ll res = 0;

  cout << dist[n][1];

  return 0;
}
