// https://codeforces.com/contest/2305/problem/B
#include <bits/stdc++.h>
#include <functional>
#include <vector>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int t;
  cin >> t;
  while (t--) {
    int n, m;
    cin >> n >> m;
    vector<vector<char>> mt(n, vector<char>(m));
    vector<bool> empt(n);
    vector<pair<int, int>> linhas(n);
    for (int i = 0; i < n; i++) {
      int count = 0;
      for (int j = 0; j < m; j++) {
        cin >> mt[i][j];
        if (mt[i][j] == '#')
          count++;
      }
      linhas[i] = {count, i};
    }

    sort(linhas.begin(), linhas.end(), greater<pair<int, int>>());

    bool have = true;
    for (int i = 0; i < n - 1; i++) {
      int base = linhas[i].second;
      int c = linhas[i + 1].second;
      bool is = true;
      for (int j = 0; j < m; j++) {
        if (mt[c][j] == '#' && mt[base][j] == '.') {
          is = false;
        }
      }
      if (!is) {
        have = false;
        break;
      }
    }

    cout << (have ? "YES" : "NO") << endl;
  }
  return 0;
}
