// https://cses.fi/problemset/task/1637
#include <algorithm>
#include <bits/stdc++.h>
#include <climits>
#include <string>
using namespace std;
#define pi pair<int, int>
#define pb push_back
#define fir first
#define sec second

using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;
  string s;
  int  count = 0;

  while (n > 0) {
    s = to_string(n);
    int m = (*max_element(s.begin(), s.end())) - '0';
    n -= m;
    count++;
  }

  // vi dp(n + 1, INT_MAX);
  // dp[0] = 0;
  // for (int i = 1; i <= n; i++) {
  //   s = to_string(i);
  //   for (char x : s) {
  //     if (i - (x - '0') >= 0)
  //       dp[i] = min(1 + dp[i - (x - '0')], dp[i]);
  //   }
  // }

  // cout << dp[n];
  cout << count;

  return 0;
}
