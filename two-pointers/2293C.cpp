// https://codeforces.com/contest/2293/problem/C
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

    map<int, int> mp;

    int j = 1;

    for (int i = 0; i < n; i++) {
      mp[v[i]] = 0;
      while (j < n && mp[v[j]] == 0) {
        mp[v[j]]++;
        j++;
      }

      res += mp[v[i]];

      if(j < n && v[i] == v[j]) res++;
    }

    cout << res << '\n';
  }

  return 0;
}
/*

1 2 1 3 2
 int i = j - 1;
      bool is = true;
      while (i >= 0 && v[j] != v[i]) {
        if (mp[v[i]] > i) {
          is = false;
          break;
        }
        i--;
      }


      if (is) {
        res++;
      }
      mp[v[j]] = j;

m[1] = 0;
m[2] = 1
m[1] = 2
m[3] = 3
m[2] =







*/