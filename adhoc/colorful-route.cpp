// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#include <vector>
using namespace std;
const int MAXN = 1e5 + 10;
int main() {
  int n;
  cin >> n;
  vector<int> la, lb, lc;

  string s;
  cin >> s;

  if (n < 9) {
    cout << 0;
    return 0;
  }

  for (int i = 0; i < n; i++) {
    if (s[i] == 'A')
      la.push_back(i);
    if (s[i] == 'B')
      lb.push_back(i);
    if (s[i] == 'C')
      lc.push_back(i);
  }

  if (la.size() < 3 || lb.size() < 3 || lc.size() < 3) {
    cout << 0;
    return 0;
  }

  int i = max(la[0], max(lb[0], lc[0]));

  int j = min(la[la.size() - 1], min(lb[lb.size() - 1], lc[lc.size() - 1]));

  if (j - i - 1 < 3) {
    cout << 0;
    return 0;
  }

  long long res = 0;

  while (j - i - 1 >= 3) {
    auto midA = upper_bound(la.begin(), la.end(), i);
    auto midB = upper_bound(lb.begin(), lb.end(), i);
    auto midC = upper_bound(lc.begin(), lc.end(), i);

    if (midA == la.end() || midB == lb.end() || midC == lc.end()) {
      break;
    }

    int minMid = max(*midA, max(*midB, *midC));

    if (minMid >= j)
      break;

    res += j - minMid;
    i++;
  }

  cout << res;
}
