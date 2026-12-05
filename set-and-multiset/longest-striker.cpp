#include <algorithm>
#include <bits/stdc++.h>
#include <unordered_map>
using namespace std;
using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int t;
  cin >> t;
  while (t--) {
    int n, k;
    cin >> n >> k;
    vi v(n);
    for (int &i : v)
      cin >> i;

    map<int, int> mp;
    for (int i = 0; i < n; i++) {
      mp[v[i]]++;
    }
    sort(v.begin(), v.end());

    auto it = unique(v.begin(), v.end());

    v.erase(it, v.end());
    n = v.size();

    int mx = -1;

    int l = 0, r = 0;

    for (int i = 0; i < n; i++) {
      if (mp[v[i]] < k)
        continue;
      int j = i;
      while (j + 1 < n && v[j + 1] == v[j] + 1 && mp[v[j]] >= k &&
             mp[v[j + 1]] >= k) {
        j++;
      }

      if (v[j] - v[i] > mx) {
        l = v[i];
        r = v[j];
        mx = v[j] - v[i];
      }
      i = j;
    }
    if (mx == -1) {
      cout << -1 << '\n';
      continue;
    }

    cout << l << " " << r << '\n';
  }
  return 0;
}


// pelos princípios da casa dos pombos, há a possibilidade de podar o tamanho da recursão (ou melhor, limitar n para ser menor do que m)