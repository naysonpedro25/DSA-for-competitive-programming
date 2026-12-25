// https://atcoder.jp/contests/abc484/tasks/abc484_b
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
  vi v(n);
  for (int &i : v)
    cin >> i;
  sort(v.begin(), v.end());

  if (v[n - 1] != 9) {
    cout << -1;
  } else {
    cout << v[0];
  }
  return 0;
}
