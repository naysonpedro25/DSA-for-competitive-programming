// https://atcoder.jp/contests/abc487/tasks/abc487_e
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int a, b;
  ll k;
  cin >> a >> b >> k;

  auto check = [&](ll x) { return x % a == 0 && x % b != 0; };
  const int MOD = 998244353;
  ll i = 1, j = 1e12, mid, res = 0;

  while (i <= j) {
    mid = (i + j) / 2;
    if (check(mid)) {
      j = mid - 1;
      res = min(res, mid);
    } else
      i = mid + 1;
  }

  cout << check(99L);

  return 0;
}
