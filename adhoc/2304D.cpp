// https://codeforces.com/contest/2304/problem/D
#include <bits/stdc++.h>
#include <vector>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int t;
  cin >> t;
  while (t--) {
    int n, k;
    string s;
    cin >> n >> k >> s;

    int l = -1;
    for (int i = 0; i < n; i++) {
      if (s[i] == 'l')
        l = i;
    }

    int count = 0, res = 0;

    for (int i = 0; i < n - 1; i++) {
      int gasto = (s[i] != 'w') + (i >= l);
      int tam = min(i, count + k - gasto);
      if (gasto <= k && tam > 0)
        res = max(res, tam + 2);
      count += (s[i] == 'o');
    }
    cout << res << '\n';
  }

  return 0;
}
