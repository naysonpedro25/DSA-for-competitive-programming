// https://codeforces.com/contest/2293/problem/A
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
    string s;
    cin >> s;

    int i = 0, count = 0;

    while (i < n + 1) {
      int j = i;
      while (j < n + 1 && s[j] == s[i]) {
        j++;
      }
      if (j - i >= 2)
        count++;
      if (i == j)
        i++;
      else
        i = j;
    }

    cout << count << '\n';
  }

  return 0;
}
