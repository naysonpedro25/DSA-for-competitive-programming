// https://codeforces.com/problemset/problem/877/B
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  string s;
  cin >> s;
  n = s.size();

  vector<int> pa(n + 1, 0), pb(n + 1, 0);

  for (int i = 0; i < n; i++) {
    pa[i + 1] = pa[i] + (s[i] == 'a');
    pb[i + 1] = pb[i] + (s[i] == 'b');
  }

  int res = 0;
  for (int i = 0; i <= n; i++) {
    for (int j = i; j <= n; j++) {
      res = max(res, pa[i] + pb[j] - pb[i] + pa[n] - pa[j]);
    }
  }

  cout << res;

  return 0;
}
