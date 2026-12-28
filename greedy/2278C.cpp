// https://codeforces.com/contest/2278/problem/C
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

    int n;
    cin >> n;
    vector<int> v(n);
    for (int &i : v)
      cin >> i;

    int sum = 0;

    for (int i = 0; i < n; i++) {
      sum += v[i];
    }
    if (n == sum) {
      cout << -1 << endl;
      continue;
    }

    if (sum - v[0] - v[n - 1] == n - 2) {
      cout << v[0] + v[n - 1] - 1 << endl;
      continue;
    }

    cout << sum - 1 << endl;
  }
  return 0;
}
