// https://atcoder.jp/contests/abc484/tasks/abc484_d
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;
const int MAXN = 2 * 1e5 + 10;
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int n;
  cin >> n;

  vector<int> v(n), c(MAXN, 0);
  for (int &i : v) {
    cin >> i;
  }
  ll res = 1;

  for (int i = 0; i < n; i++) {
    if (i > 0 && v[i] != v[i - 1]) {
      res += i - c[v[i]];
    }
    c[v[i]]++;
  }
  cout << res;
}
