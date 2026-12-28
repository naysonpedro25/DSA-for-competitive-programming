// https://codeforces.com/problemset/problem/1354/B
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
#define endl '\n'

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int t;
  cin >> t;
  while (t--) {
    string s;
    cin >> s;

    int n = s.size();

    int l = 0, d = 0, res = INT_MAX;
    map<char, int> f;

    for (int i = 0; i < n; i++) {
      d += (f[s[i]] == 0);
      f[s[i]]++;

      while (l < i && d == 3) {
        res = min(i - l + 1, res);
        f[s[l]]--;
        d -= (f[s[l]] == 0);
        l++;
      }
    }

    cout << (res != INT_MAX ? res : 0) << endl;
  }
  return 0;
}
