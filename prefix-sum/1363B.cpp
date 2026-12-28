// https://codeforces.com/problemset/problem/1363/B
#include <bits/stdc++.h>
#include <climits>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int t;
  cin >> t;
  while (t--) {
    string s;
    cin >> s;
    int n = s.size();
    vector<int> p0(n), p1(n);
    p0[0] = s[0] == '0';
    p1[0] = s[0] == '1';
    for (int i = 1; i < n; i++) {
      p0[i] = p0[i - 1] + (s[i] == '0');
      p1[i] = p1[i - 1] + (s[i] == '1');
    }

    if (n <= 2) {
      cout << "0\n";
      continue;
    }
    int res = INT_MAX;
    for (int i = 0; i < n; i++) {
      int e1d0 = p0[i] + p1[n - 1] - p1[i];
      int e0d1 = p1[i] + p0[n - 1] - p0[i];
      res = min({res, e0d1, e1d0});
    }

    cout << res << '\n';
  }

  return 0;
}
