#include <bits/stdc++.h>
#include <string>
using namespace std;
using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;
const int MAXN = 3010;

vector<vi> dp(MAXN, vi(MAXN, -1));
int solve(int i, int j, string &a, string &b) { // maior substring começando em i e j entre a e b
  if (i == (int)a.size() || j == (int)b.size()) {
    return 0;
  }
  if (dp[i][j] != -1)
    return dp[i][j];

  if (a[i] == b[j]) {
    return dp[i][j] = 1 + solve(i + 1, j + 1, a, b);
  } else {
    return dp[i][j] = max(solve(i + 1, j, a, b), solve(i, j + 1, a, b));
  }
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  string s, t, res;
  cin >> s >> t;

  int i = 0, j = 0;
  while (i < s.size() && j < t.size()) {

    if (s[i] == t[j]) {
      res += s[i];
      j++;
      i++;
    } else if (solve(i + 1, j, s, t) >= solve(i, j + 1, s, t)) {
      i++;
    } else {
      j++;
    }
  }

  cout << res << endl;

  return 0;
}
