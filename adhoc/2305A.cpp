// https://codeforces.com/contest/2305/problem/A
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int t;
  cin >> t;

  while (t--) {

    int a, d, l, r, k;
    cin >> a >> d >> l >> r >> k;

    for (int i = 1; i <= k; i++) {
      if (a >= l && a <= r)
        a = r + 1;
      if (i < k)
        a += d;
    }

    cout << a << '\n';
  }

  return 0;
}
