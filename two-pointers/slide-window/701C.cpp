// https://codeforces.com/problemset/problem/701/C
#include <bits/stdc++.h>
#include <climits>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
#define endl '\n'

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;

  string s;
  cin >> s;

  map<char, int> f, lo;

  string sr;
  bool vs[256] = {0};
  for (unsigned c : s) {
    if (!vs[c]) {
      vs[c] = 1;
      sr += c;
    }
  }

  int d = 0, l = 0, res = INT_MAX;

  for (int i = 0; i < n; i++) {
    d += (f[s[i]] == 0);
    f[s[i]]++;
    while(l <= i && d == sr.size()){
      res = min(res, i - l +1);
      f[s[l]]--;
      d -= (f[s[l]]==0);
      l++;
    }
  }

  cout << res << endl;

  return 0;
}
