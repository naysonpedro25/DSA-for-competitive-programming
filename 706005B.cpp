#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

/*
4
1 2 3 1
4
1 2 3 1




*/
vector<int> dp;

int solve(int n, vector<int> &a){
  if(n < 0) return 0;

  if(dp[n] != -1) return dp[n];

  int leave = solve(n -1, a);
  int take = solve(n -2,a ) + a[n];

  return dp[n] = max(leave, take);
}
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;
  vector<int> a(n);
  for(int &i: a) cin >>i;

  dp.assign(n +1, -1);

  cout << solve(n-1, a);
  return 0;
}
