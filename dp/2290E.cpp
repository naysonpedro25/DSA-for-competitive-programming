// https://codeforces.com/contest/2290/problem/E
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int t;
  cin >> t;
  while (t--) {
    int n, k;
    cin >> n >> k;

    vector<int> v(n);
    vector<ll> b(n + 1);
    for (int &i : v)
      cin >> i;

    ll sum = 0;
    for (int i = n - 1; i >= 0; i--) {
      b[i] = v[i] + sum;
      sum += b[i];

      if (n > i + k) {
        sum -= b[i + k];
      }
    }
    sum = 0;
    for (int i = 0; i < n; i++) {
      b[i] %= 2;
      sum += b[i];
    }

    if (sum % 2 == 0) {
      cout << "Bob";
    } else
      cout << "Alice";
    cout << '\n';
  }

  return 0;
}
