// https://codeforces.com/contest/2304/problem/B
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
    string s;
    cin >> s;

    ll n = 1;

    for (int i = s.size() - 1; i >= 0; i--) {
      if (s[i] == 'S') {
        n = 2 * n + 1;
      } else {
        if (n < 2) {
          n = -1;
          break;
        }
        n++;
      }
    }

    cout << n << '\n';
  }

  return 0;
}

/*
n= 1
n = (si == S ? n * 2 +1)

*/