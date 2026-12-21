// https://usaco.org/index.php?page=viewproblem2&cpid=644
#include <bits/stdc++.h>
#include <cstdio>
#include <vector>
using namespace std;
#define pi pair<int, int>
#define pb push_back
#define fir first
#define sec second

using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;
vector<vector<int>> adj;

int dfs(int u, vector<bool> &vis, vector<bool> &marked) {
  vis[u] = 1;

  int c = 1;

  for (int v : adj[u]) {
    if (vis[v] || marked[v])
      continue;

    c += dfs(v, vis, marked);
  }

  return c;
}

int main() {

  freopen("closing.in", "r", stdin);
  freopen("closing.out", "w", stdout);
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, m;
  cin >> n >> m;

  adj.resize(n + 1);

  for (int i = 0; i < m; i++) {
    int a, b;
    cin >> a >> b;
    adj[a].push_back(b);
    adj[b].push_back(a);
  }

  vi v(n);

  for (int &i : v)
    cin >> i;

  vector<bool> vis(n + 1, 0), mk(n + 1, 0);
  int count = 0;

  int nodes = dfs(1, vis, mk);
  cout << (nodes == n ? "YES" : "NO") << '\n';

  int d = n;
  
  for (int i = 0; i < n - 1; i++) {
    fill(vis.begin(), vis.end(), false);
    d--;
    int a = v[i];
    mk[a] = true;
    int nodes = dfs(v[i + 1], vis, mk);

    cout << (nodes == d ? "YES" : "NO") << '\n';
  }

  return 0;
}
