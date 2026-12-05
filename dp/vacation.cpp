#include <bits/stdc++.h>
#include <iostream>
#include <vector>
using namespace std;
typedef long long ll;
const int MAXN = 1e5 + 10;
//https://atcoder.jp/contests/dp/tasks/dp_c
typedef pair<int, int> pii;
int dp[MAXN][4];
// maior quantidade de satisfação até o dia d tendo escolhido a tarefa i no dia d

int s(int d, int i, vector<vector<int>> &v) {
  if (d == 1) {
    return v[d][i];
  }

  if (dp[d][i] != -1)
    return dp[d][i];

  if (i == 1)
    dp[d][i] = max(s(d - 1, 2, v), s(d - 1, 3, v)) + v[d][i];
  else if (i == 2)
    dp[d][i] = max(s(d - 1, 1, v), s(d - 1, 3, v)) + v[d][i];
  else if (i == 3)
    dp[d][i] = max(s(d - 1, 1, v), s(d - 1, 2, v)) + v[d][i];

  return dp[d][i];
}

// a pergunta é "estou no dia 3 e faço a tarefa 1, obrigatoriamente, eu devo ter vindo
// do dia dois ou e tendo feito ou 3 ou 2"
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;
  vector<vector<int>> v(n + 1, vector<int>(4));

  for (int i = 1; i <= n; i++) {
    cin >> v[i][1] >> v[i][2] >> v[i][3];
    dp[i][1] = dp[i][2] = dp[i][3] = -1;
  }

  cout << max(max(s(n, 1, v), s(n, 2, v)), s(n, 3, v));
  return 0;
}


