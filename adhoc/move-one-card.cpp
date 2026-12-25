// https://atcoder.jp/contests/abc484/tasks/abc484_c
#include <algorithm>
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;
  vi a(n), b(n);
  for (int &i : a)
    cin >> i;
  for (int &i : b)
    cin >> i;

  int l = 0, r = n - 1;
  while(l < n && a[l] == b[l]) l++;
  while(r >=0 && a[r] == b[r])r--;

  if (l == n)
    cout << "Yes";
  else {
    bool is1 = false, is2 = false;
    if (a[l] == b[r]) {
      is1 = true;
      for (int i = l + 1; i <= r; i++) {
        if (a[i] != b[i - 1]) {
          is1 = false;
          break;
        }
      }
    }

    if (a[r] == b[l]) {
      is2 = true;
      for (int i = l; i < r; i++) {
        if (a[i] != b[i + 1]) {
          is2 = false;
          break;
        }
      }
    }
    cout << (is1 || is2 ? "Yes" : "No");
  }

  return 0;
}
