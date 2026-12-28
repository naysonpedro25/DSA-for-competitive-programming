// https://codeforces.com/contest/2305/problem/F
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
#define endl '\n'

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int &i : v)
      cin >> i;

    int ultimor = 0, res = 0;

    while (1) {
      int R = n + 1;
      for (int i = ultimor + 1; i <= n; i++) {
        if(i >= R) break;
        int l = max(ultimor + 1, i - v[i - 1] + 1);
        int r = v[i - 1] + l - 1;
        if (l >= 1 && r <= n && i >= l && i <= r)
          R = min(R, r);
      }

      if (R > n) {
        break;
      }
      ultimor = R;
      res++;
    }

    cout << res << endl;
  }

  return 0;
}
