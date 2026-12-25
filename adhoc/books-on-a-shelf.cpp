// https://codeforces.com/contest/2290/problem/C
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

  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    vi v(n);
    for (int &i : v)
      cin >> i;

    sort(v.begin(), v.end());
    vi esq, dir, meio;
    for (int i = 0; i < n;) {
      int j = i;

      while (j < n && v[j] == v[i])
        j++;

      int freq = j - i;
      int x = v[i];

      esq.push_back(x);

      if (freq >= 2)
        dir.push_back(x);

      for (int k = 0; k < freq - 2; k++)
        meio.push_back(x);

      i = j;
    }

    reverse(dir.begin(), dir.end());

    int ans = esq.size() + dir.size();

    cout << ans << '\n';

    for (int x : esq)
      cout << x << " ";
    for (int x : meio)
      cout << x << " ";
    for (int x : dir)
      cout << x << " ";
  }
  return 0;
}
