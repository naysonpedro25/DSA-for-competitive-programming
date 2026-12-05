#include <algorithm>
#include <bits/stdc++.h>
#include <cstring>
#include <functional>
#include <queue>
#include <string>
#include <vector>
using namespace std;
using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;
const int MAXN = 2 * 1e5 + 10;
bool vis[MAXN];
vi dist(MAXN, INT_MAX), pai(MAXN);
vector<pii> adj[MAXN];

int hts(string h) {

  int acc = 0;
  string a;
  a.push_back(h[0]);
  a.push_back(h[1]);
  acc += stoi(a) * 60;
  a = "";
  a.push_back(h[3]);
  a.push_back(h[4]);
  acc += stoi(a);
  return acc;
}
void solve(int node) {

  priority_queue<pii, vector<pii>, greater<>> q;
  q.push({0, node});

  while (!q.empty()) {
    auto [_, u] = q.top();
    q.pop();

    if (vis[u])
      continue;
    vis[u] = 1;

    for (pii node : adj[u]) {
      auto [v, t] = node;
      if (dist[v] > dist[u] + t) {
        dist[v] = dist[u] + t;
        q.push({dist[v], v});
      }
    }
  }
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, m;
  string ini, end;
  cin >> ini >> end >> n >> m;

  for (int i = 0; i < m; i++) {
    int a, b, t;
    cin >> a >> b >> t;
    adj[a].push_back({b, t});
    adj[b].push_back({a, t});
  }
  dist[1] = 0;

  solve(1);
  int dif = hts(end) - hts(ini);

  cout << (dist[n] <= dif ? "SIM" : "NAO");

  return 0;
}
