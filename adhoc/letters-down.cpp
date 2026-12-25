// https://codeforces.com/contest/2290/problem/D
#include <bits/stdc++.h>
using namespace std;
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
  while (n--) {
    int m;
    string s;
    cin >> m >> s;
    int l = 0, r = m - 1;
    int count = 0;

    while (1) {
      char mx = 'a';
      int l = 0, r = m - 1;
      while (l < r) {
        if (s[l] != s[r]) {
          mx = max(mx, max(s[l], s[r]));
        }
        l++;
        r--;
      }
      if (mx == 'a')
        break;
      for (int i = 0; i < m; i++) {
        if (s[i] == mx)
          s[i]--;
      }
      count++;
    }
    cout << count << '\n';
  }
  return 0;
}
