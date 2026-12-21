// https://atcoder.jp/contests/abc218/tasks/abc218_c
#include <bits/stdc++.h>
#include <vector>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

void normalize(vector<vector<char>> &s, int n) {
  pii smin = {n, n};
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      if (s[i][j] == '#') {
        smin.first = min(smin.first, i);
        smin.second = min(smin.second, j);
      }
    }
  }

  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      if (s[i][j] == '#')
        swap(s[i][j], s[i - smin.first][j - smin.second]);
    }
  }
}
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;
  vector<vector<char>> s(n, vector<char>(n)), t(n, vector<char>(n));
  pii smin = {n, n}, tmin = {n, n};
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      cin >> s[i][j];
      if (s[i][j] == '#') {
        smin.first = min(smin.first, i);
        smin.second = min(smin.second, j);
      }
    }
  }

  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      cin >> t[i][j];
      if (t[i][j] == '#') {
        tmin.first = min(tmin.first, i);
        tmin.second = min(tmin.second, j);
      }
    }
  }

  normalize(s, n);
  normalize(t, n);

  for (int k = 0; k < 4; k++) {
    if (s == t) {
      cout << "Yes" << '\n';
      return 0;
    }
    vector<vector<char>> aux(n, vector<char>(n, '.'));
    for (int i = 0; i < n; i++) {
      for (int j = 0; j < n; j++) {
        aux[j][n - 1 - i] = s[i][j];
      }
    }

    normalize(aux, n);
    s = aux;
  }

  cout << "No" << '\n';

  return 0;
}
