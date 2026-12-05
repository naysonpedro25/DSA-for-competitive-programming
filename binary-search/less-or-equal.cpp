#include <algorithm>
#include <bits/stdc++.h>
#include <iterator>
using namespace std;
using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;
// https://codeforces.com/problemset/problem/977/C
const int MAXN = 2 * 1e5 + 10;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, k;
  cin >> n >> k;

  vi v(n);
  for (int &i : v)
    cin >> i;

  ll l = 1, r = 1e9, mid, res = -1;
  sort(v.begin(), v.end());

  while (l <= r) {
    mid = (l + r) / 2;

    auto it = upper_bound(v.begin(), v.end(), mid);

    int dis;
    if (it == v.end())
      dis = n;
    else if (it == v.begin()) {
      dis = 0;
    } else {
      it--;
      dis = distance(v.begin(), it) + 1;
    }

    if (dis > k) {
      r = mid - 1;
    } else if (dis < k) {
      l = mid + 1;
    } else {
      res = mid;
      break;
    }
  }

  cout << res;
  return 0;
}
