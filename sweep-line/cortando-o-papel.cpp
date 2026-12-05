#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
// https://neps.academy/br/exercise/27
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;

  vector<int> v;
  v.push_back(0);
  for (int i = 0; i < n; i++) {
    int h;
    cin >> h;
    if (h != v.back())
      v.push_back(h);
  }
  v.push_back(0);

  vector<pii> pv;
  for (int i = 1; i <= n; i++) {
    if (v[i] > v[i - 1] && v[i] > v[i + 1]) {
      pv.push_back({v[i], -1});
    }

    if (v[i] < v[i - 1] && v[i] < v[i + 1]) {
      pv.push_back({v[i], 1});
    }
  }

  sort(pv.begin(), pv.end());
  int q = 2, res = 2;

  for (auto [p, t] : pv) {
    q += t;

    res = max(q, res);
  }

  cout << res;
  return 0;
}
