#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;
const int MAXN = 1e5 + 10;
vi adj[MAXN];
vector<int> dp(MAXN, -1);
int solve(int v) {
  if (adj[v].size() == 0)
    return 0;
  if (dp[v] != -1)
    return dp[v];

  for (int nxt : adj[v]) {
    dp[v] = max(dp[v], 1 + solve(nxt));
  }
  return dp[v];
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, m;
  cin >> n >> m;

  for (int i = 0; i < m; i++) {
    int a, b;
    cin >> a >> b;
    adj[a].push_back(b);
  }

  int res = 0;
  for (int i = 1; i <= n; i++) {
    res = max(res, solve(i));
  }
  cout << res;
  return 0;
}
