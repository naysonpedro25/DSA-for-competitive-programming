// https://codeforces.com/problemset/problem/698/A
#include <bits/stdc++.h>
#include <cmath>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
#define endl '\n'

// dp[i][t] = quantidade máxima de tarefas feitas ate o dia i tendo feito a
// tarefa t no dia i
/*

dp[i][t] = dp[i][]

gym = 1,
contest = 2
*/
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;
  vector<int> v(n);
  for (int &i : v)
    cin >> i;
  vector<vector<int>> dp(n, vector<int>(3, -1));

  if (v[0] == 1) {
    dp[0][2] = 1;
  } else if (v[0] == 2) {
    dp[0][1] = 1;
  } else if (v[0] == 3) {
    dp[0][1] = 1;
    dp[0][2] = 1;
  } else {
    dp[0][0] = 0;
  }

  for (int i = 1; i < n; i++) {
    dp[i][0] = max({dp[i - 1][0], dp[i - 1][1], dp[i - 1][2]});
    if (v[i] == 1) {
      dp[i][2] = max(dp[i - 1][1], dp[i - 1][0]) + 1;
    } else if (v[i] == 2) {

      dp[i][1] = max(dp[i - 1][2], dp[i - 1][0]) + 1;
    } else if (v[i] == 3) {

      dp[i][1] = max(dp[i - 1][2], dp[i - 1][0]) + 1;
      dp[i][2] = max(dp[i - 1][1], dp[i - 1][0]) + 1;
    }
  }

  cout << n - max({dp[n - 1][0], dp[n - 1][1], dp[n - 1][2]}) << endl;

  return 0;
}
