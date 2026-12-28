// https://codeforces.com/contest/2304/problem/C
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
    int n, s;
    cin >> n >> s;

    vector<int> v(n);
    int sum = 0;
    for (int i = 0; i < n; i++) {
      v[i] = i + 1;
      sum += i + 1;
    }

    if (sum > s) {
      cout << -1 << '\n';
      continue;
    }

    sum = s - sum;

    if (sum >= n) {
      int p = sum / n;
      for (int i = 0; i < n; i++) {
        v[i] += p;
      }
      sum = sum % n;
    }

    if (sum > 0) {
      for (int i = n - sum; i < n; i++) {
        v[i]++;
      }
    }

    for (int i : v)
      cout << i << ' ';
    cout << '\n';
  }

  return 0;
}
