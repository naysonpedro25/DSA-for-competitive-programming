// https://codeforces.com/problemset/problem/514/A
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  string s;
  cin >> s;
  if (s.size() < 2) {
    cout << s;
    return 0;
  }
  for (char &c : s) {
    c = min(c - '0', 9 - (c - '0')) + '0';
  }
  if (s[0] == '0')
    s[0] = '9';

  cout << s;
  return 0;
}
