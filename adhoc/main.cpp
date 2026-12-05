#include <bits/stdc++.h>
#include <cstdlib>
#include <numeric>
using namespace std;
typedef long long ll;
typedef pair<ll, ll> pii;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int t;
  cin >> t;

  while (t--) {
    int n;
    cin >> n;
    vector<int> v(n);

    int l = 0, r = n - 1, i = 1;
    while (i <= n) {
      if (i % 2 != 0) {
        v[l] = i;
        l++;
      } else {
        v[r] = i;
        r--;
      }
      i++;
    }

    for (int i = 0; i < n; i++) {
      cout << v[i] << " ";
    }
     cout << '\n';
  }
  return 0;
}
