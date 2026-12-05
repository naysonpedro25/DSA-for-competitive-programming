#include <bits/stdc++.h>
#include <cstdlib>
#include <vector>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const int MAXN = 1e5 + 10;
vector<int> dp(MAXN, -1);
// https://atcoder.jp/contests/dp/tasks/dp_a
int s(int p, vector<int> &v) {

  if (p <= 1)
    return 0;
  if (p == 2)
    return abs(v[1] - v[2]);

  if (dp[p] != -1)
    return dp[p];
  return dp[p] = min(s(p - 1, v) + abs(v[p] - v[p - 1]),
                     s(p - 2, v) + abs(v[p] - v[p - 2]));
}
// s(p) - custo mínimo para pular de pedra em pedra
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;
  vector<int> v(n + 1, 0);
  for (int i = 1; i <= n; i++) {
    cin >> v[i];
  }

  

  cout << s(n, v);

  return 0;
}

