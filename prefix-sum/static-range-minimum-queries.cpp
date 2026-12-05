#include <bits/stdc++.h>
#include <climits>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, q;
  cin >> n >> q;
  vector<int> v(n), pm(n + 1);
  for (int &i : v)
    cin >> i;

  pm[0] = INT_MAX;

  for (int i = 1; i <= n; i++) {
    pm[i] = min(pm[i - 1], v[i - 1]);
  }

  while (q--) {
    int a, b;
    cin >> a >> b;

    cout << min(pm[a], pm[b]);
  }

  return 0;
}
