#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

// dp[n] custo mínimo para subir ate n
/*
3
10 15 20

n = 3

solve(3) = min(solve(1) + c3, solve(2) + c3) = min(15 + 0, 30 + 0) = 15;
solve(1) = min(solve(-1) + c1, solve(0) + c1) = c1 = 15
solve(2) = min(solve(0) +c2, solve(1) +c2) =min(c0 +c2, c1 +c2)  = 30


*/
vector<int> dp;
int solve(int n, vector<int> &c) {
  if (n < 0)
    return 0;

  if (dp[n] != -1)
    return dp[n];

  return dp[n] = min(solve(n - 2, c) + c[n], solve(n - 1, c) + c[n]);
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;
  vector<int> c(n + 1, 0);
  for (int i = 0; i < n; i++) {
    cin >> c[i];
  }

  dp.assign(n + 1, -1);

  cout << solve(n, c);
  return 0;
}
