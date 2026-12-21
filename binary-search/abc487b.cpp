// https://atcoder.jp/contests/abc487/tasks/abc487_b
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int a, b;
  cin >> a >> b;
  if (b >= 2.0 * a) {
    cout << -1;
    return 0;
  }

  //

  auto check = [&](int s) {
    double sum = 0.0, t = a * 1.0;

    for (int i = 0; i < s; i++) {
      sum += t;
      t = t / 2.0;
    }

    return sum >= b * 1.0;
  };

  // cout << check(3);
  int i = 1, j = 110, mid, res = 0;

  while (i <= j) {
    mid = (i + j) / 2;
    if (check(mid)) {
      res = mid;
      j = mid - 1;
    } else
      i = mid + 1;
  }

  cout << (res == 0 ? -1 : res);

  return 0;
}
