#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, k;
  cin >> n >> k;
  vi v(n);
  for (int &i : v)
    cin >> i;
  int j = 0, lg = 0;
  pii res;
  map<int, int> mp;

  for (int i = 0; i < n; i++) {
    mp[v[i]]++;
    while (j < n && mp.size() > k) {
      mp[v[j]]--;
      if (mp[v[j]] == 0) {
        mp.erase(mp.find(v[j]));
      }
      j++;
    }

    if (i - j + 1 > lg) {
      lg = i - j + 1;
      res.first = j;
      res.second = i;
    }
  }
  cout << res.first + 1 << ' ' << res.second + 1;
  return 0;
}
