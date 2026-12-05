#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const int MAXN = 2 * 1e5 + 10;
vector<int> adj[MAXN], res;
int dfs(int x) {
  int sum = 0;
  for (int node : adj[x]) {
    sum += dfs(node) + 1;
  }
  return res[x] = sum;
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;
  res.reserve(n + 1);

  for (int i = 2; i <= n; i++) {
    int p;
    cin >> p;
    adj[p].push_back(i);
  }

  dfs(1);
  for (int i = 1; i <= n; i++) {
    cout << res[i] << " ";
  }

  
  return 0;
}
