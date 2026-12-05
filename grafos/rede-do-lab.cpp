#include <bits/stdc++.h>
#include <queue>
using namespace std;
using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;
const int MAXN = 2 * 1e5 + 10;

char t[MAXN];
vi adj[MAXN];

char inv(char c) { return c == 'W' ? 'L' : 'W'; }

int solve(int n, int node, char ini) {
  char mt[MAXN];
  queue<int> q;
  q.push(node);
  bool vis[MAXN] = {0};
  mt[node] = ini;
  vis[node] = true;

  while (!q.empty()) {
    int u = q.front();
    q.pop();
    for (int v : adj[u]) {
      if (vis[v])
        continue;
      mt[v] = inv(mt[u]);
      vis[v] = 1;
      q.push(v);
    }
  }

  int count = 0;
  for (int i = 1; i <= n; i++) {
    if (t[i] != mt[i])
      count++;
  }

  return count;
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;
  string s;
  cin >> s;
  for (int i = 1; i <= n; i++) {
    t[i] = s[i - 1];
  }

  for (int i = 0; i < n - 1; i++) {
    int a, b;
    cin >> a >> b;

    adj[a].push_back(b);
    adj[b].push_back(a);
  }

  cout << min(solve(n, 1, 'W'), solve(n, 1, 'L'));

  return 0;
}
