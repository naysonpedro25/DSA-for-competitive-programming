// https://codeforces.com/gym/106849/problem/G
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, m;
  cin >> n >> m;
  vector<int> v(m), res(n + 1, 0), mk(n + 1, 0);
  for (int &i : v)
    cin >> i;

  for (int i = 0; i < m; i++) {
    if (mk[v[i]] != 0) {
      mk[mk[v[i]]] = v[i];
      res[mk[v[i]]] += 1;
    } else {
      if (v[i] != n) {
        mk[v[i] + 1] = v[i];
        res[v[i] + 1]++;
      } else {
        mk[1] = v[i];
        res[1]++;
      }
    }
  }

  for (int i = 1; i <= n; i++) {
    cout << res[i] << ' ';
  }

  return 0;
}
