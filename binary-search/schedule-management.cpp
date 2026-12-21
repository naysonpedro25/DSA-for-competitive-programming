// https://codeforces.com/problemset/problem/1701/C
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
    int n, m;
    cin >> n >> m;
    vector<int> v(m);
    for (int &i : v)
      cin >> i;
    vector<int> freq(n + 1, 0);

    for (int i : v)
      freq[i]++;

    auto check = [&](int tmp) {
      ll s = 0, v = 0;

      for (int i = 1; i <= n; i++) {
        if (tmp < freq[i]) {
          s += freq[i] - tmp;
        } else {
          v += (tmp - freq[i]) / 2;
        }
      }

      return v >= s;
    };

    int i = 0, j = 2 * 1e5 + 3, mid, res = 0;

    while (i <= j) {
      mid = (i + j) / 2;

      if (check(mid)) {
        res = mid;
        j = mid - 1;
      } else {
        i = mid + 1;
      }
    }

    cout << res << '\n';
  }

  return 0;
}
