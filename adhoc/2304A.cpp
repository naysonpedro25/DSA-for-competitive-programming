// https://codeforces.com/contest/2304/problem/A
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
    int n;
    cin >> n;
    vector<int> v(n);
    for (int &i : v)
      cin >> i;

    int res = 0;
    for (int i = 0; i < n; i++) {
      res = max(res, v[i] - (i == 0 || i == n - 1 ? 1 : 2));
    }
    cout << res << endl;
  }
  return 0;
}