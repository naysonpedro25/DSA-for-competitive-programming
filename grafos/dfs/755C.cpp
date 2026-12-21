// https://codeforces.com/problemset/problem/755/C
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const int MAXN = 1e4 + 10;
vector<int> adj[MAXN];
bool vis[MAXN];

void dfs(int u) {
  if(vis[u]) return;
  vis[u] = 1;
  for(int v : adj[u]){
    if(!vis[v]) dfs(v);
  }
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;
  for (int i = 1; i <= n; i++) {
    int vi; cin >> vi;
    adj[i].push_back(vi);
    adj[vi].push_back(i);
  }


  int  comp = 0;

  for(int i = 1; i <= n; i++){
    if(!vis[i]){
      dfs(i);
      comp++;
    }
  }

  cout << comp << '\n';

  return 0;
}
