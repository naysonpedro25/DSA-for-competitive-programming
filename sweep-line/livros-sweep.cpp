#include <algorithm>
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
// https://neps.academy/br/exercise/1746
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;
  vector<pii> ev;
  for (int i = 0; i < n; i++) {
    int ini, t;
    cin >> ini >> t;

    ev.push_back({ini, 2}); // inverte só pra remover a sobreposição
    ev.push_back({ini + t, 1});
  }

  sort(ev.begin(), ev.end());

  int res = 0, b = 0;

  for (auto [temp, e] : ev) {
    if (e == 2) {
      b++;
    } else
      b--;

    res = max(res, b);
  }

  cout << res;
  return 0;
}
