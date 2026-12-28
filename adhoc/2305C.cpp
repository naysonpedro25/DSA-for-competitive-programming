// https://codeforces.com/contest/2305/problem/C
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

    if(n == 1){
      cout << "1\n";
      continue;
    }  
    int p = 0;
    bool is = true;

    for (int i = 0; i < n - 1; i++) {
      if (abs(v[i] - v[i + 1]) > 1)
        is = false;
    }
    if (!is) {
      cout << "-1\n";
      continue;
    }
    for (int i = 0; i < n; i++) {

      if (i > 0 && i < n - 1) {
        if (v[i] <= v[i + 1] && v[i] <= v[i - 1]) {
          p++;
        }
      } else {
        if (i == 0 && v[i] <= v[i + 1]) {
          p++;
        } else if (i == n - 1 && v[i] <= v[i - 1]) {
          p++;
        }
      }
    }
    cout << (is ? p : -1) << '\n';
  }
  return 0;
}
