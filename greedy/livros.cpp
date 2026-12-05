#include <bits/stdc++.h>
#include <functional>
using namespace std;
typedef long long ll;
typedef pair<ll, ll> pii;
// https://neps.academy/br/exercise/1746
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;
  vector<pii> v(n);
  for (int i = 0; i < n; i++) {
    ll a, b;
    cin >> a >> b;
    v[i].first = a;
    v[i].second = a + b;
  }

  sort(v.begin(), v.end());

  priority_queue<ll, vector<ll>, greater<>> q;
  ll res = 0;

  for (int i = 0; i < n; i++) {
    while (!q.empty() && v[i].first >= q.top())
      q.pop();

    q.push(v[i].second);
    res = max(res, (ll)q.size());
  }

  cout << res;
  return 0;
}
