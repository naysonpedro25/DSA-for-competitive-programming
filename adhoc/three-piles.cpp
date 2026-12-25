// https://codeforces.com/contest/2290/problem/A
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
    vi v(3);
    cin >> v[0] >> v[1] >> v[2];
    sort(v.begin(), v.end());
    bool is = true;
    for (int i = 0; i < 2; i++) {
      if (v[i] + 1 != v[i + 1]) {
        is = false;
        break;
      }
    }
    cout << (is ? "YES" : "NO") << '\n';
  }
  return 0;
}
