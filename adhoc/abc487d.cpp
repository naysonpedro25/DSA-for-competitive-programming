// https://atcoder.jp/contests/abc487/tasks/abc487_d
#include <algorithm>
#include <bits/stdc++.h>
#include <iterator>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

pii dif(pii b, pii a) {
  pii r;
  r.first = b.first - a.first;
  r.second = b.second - a.second;
  return r;
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, m;
  cin >> n >> m;

  vector<pii> s(n), t(m), c1(n), c2(n), u;
  set<pii> st;
  for (auto &[a, b] : s)
    cin >> a >> b;
  for (auto &[a, b] : t)
    cin >> a >> b;

  sort(s.begin(), s.end());
  sort(t.begin(), t.end());

  pii menor = dif(t[0], s[0]);
  pii maior = dif(t[m - 1], s[n - 1]);

  for (int i = 0; i < n; i++) {
    c1[i].first = s[i].first + menor.first;
    c1[i].second = s[i].second + menor.second;

    c2[i].first = s[i].first + maior.first;
    c2[i].second = s[i].second + maior.second;
  }

  set_union(c1.begin(), c1.end(), c2.begin(), c2.end(), back_inserter(u));

  if (u.size() != t.size()) {
    cout << -1;
    return 0;
  }

  sort(u.begin(), u.end());

  if (u != t) {
    cout << -1;
    return 0;
  }

  if (menor.first == maior.first && menor.second == maior.second) {
    cout << 1 << endl;
    cout << menor.first << ' ' << menor.second;
  } else {
    cout << 2 << endl;
    cout << menor.first << ' ' << menor.second << endl;
    cout << maior.first << ' ' << maior.second;
  }

  return 0;
}
