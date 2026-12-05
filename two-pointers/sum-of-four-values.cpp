#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

#define f first
#define s second
// https://cses.fi/problemset/result/18798204/
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, t;
  cin >> n >> t;

  vector<pii> v(n);
  for (int i = 0; i < n; i++) {
    cin >> v[i].f;
    v[i].s = i+1;
  }

  sort(v.begin(), v.end());

  for (int i = 0; i < n; i++) {
    for (int j = i + 1; j < n; j++) {

      int l = i + 1, r = j - 1;
      int s = v[i].f + v[j].f;
      while (l < r) {

        if (s + v[l].f + v[r].f > t) {
          r--;
        } else if (s + v[l].f + v[r].f < t) {
          l++;
        } else {
          cout << v[i].s << ' ' << v[j].s << ' ' << v[l].s << ' ' << v[r].s;
          return 0;
        }
      }
    }
  }

  cout << "IMPOSSIBLE";

  return 0;
}
