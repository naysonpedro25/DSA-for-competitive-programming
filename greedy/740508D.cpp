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
    int n, x;
    cin >> n >> x;
    vector<ll> v(n), p(n + 1, 0);
    for (ll &i : v) {
      cin >> i;
    }

    sort(v.begin(), v.end());

    for (int i = 0; i < n; i++) {
      p[i + 1] = p[i] + v[i];
    }

    // 1 2 2 - 5
    // 5 + n * d
    // menorD = x- 1 +1;
    // 7, 5, 5
    // 5

    /*

    para 1: x - 1 + 1 = 7
    para 2 itens: (x - 1 - 2 +1) = 5
    t + q * d <= x -> d <= (x - t) / q;

    d <= (7 - 5) /3 -> 2/3: 0 +1 =1
    res += 3 * 1; res = 3

    d <= (7 - 3) /2 =2 +1 = 2 + 1 -1 (-1 do dia anteiro); mas é 3

    res = 3 + 2 * 2 = 7

    d <= (7 -1) / 1 = 6 +1 - 3 = 4

    res = 7 + 4 * 1 = 11

    d -1 == (x - t) /q]
    d == (x- t)/ q +1



    */

    ll res = 0, d = 0;
    for (int i = n; i >= 1; i--) {
      if (p[i] > x)
        continue;
      ll tmp = d;
      d = (x - p[i]) / i + 1;
      res += (d - tmp) * i;
    }

    cout << res << '\n';
  }
  return 0;
}
