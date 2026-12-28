// https://codeforces.com/contest/2304/problem/E
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

/*
s(int i, bol t) menor soma de dif ate i trocando ou não i com i -1


*/
vector<vector<bool>> dp;
int solve(int i, bool t, vector<int> &v) {

  if (i < 0)
    return INT_MAX;

  if (dp[i][t] != -1)
    return dp[i][t];

  int leave = solve(i - 1, 0, v) + v[i] - v[i - 1];
  int take = solve(i - 1, 1, v) + v[i] - v[i - 2];
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;
  return 0;
}
