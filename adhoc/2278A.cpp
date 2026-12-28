// https://codeforces.com/contest/2278/problem/A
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
    int n, m;
    cin >> n >> m;
    string nu, de;
    cin >> nu >> de;

    if (n - m != 3) {
      cout << "NO" << endl;
      continue;
    }

    map<char, int> f;
    for (int i = 0; i < n; i++) {
      f[nu[i]]++;
    }
    int d = 0;
    for (int i = 0; i < m; i++) {
      if (f.count(de[i]) && f[de[i]] > 0) {
        f[de[i]]--;
      } else {
        d++;
      }
    }
    if (d > 0) {
      cout << "NO" << endl;
      continue;
    }

    int sum = 0;
    for (auto [k, v] : f) {
      sum += v;
    }

    if (sum == 3 && f['s'] == 1 && f['i'] == 1 && f['x'] == 1) {
      cout << "YES" << endl;
    } else {
      cout << "NO" << endl;
    }
  }
  return 0;
}
