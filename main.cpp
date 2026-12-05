#include <bits/stdc++.h>
using namespace std;
#define pi pair<int, int>
#define pb push_back
#define fir first
#define sec second

using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, t;
  cin >> n >> t;
  vi v(n);
  for (int &i : v)
    cin >> i;

  int res = 0;

  int i = 0;

  while (i < n) {
    int j = i;
    while (j < n && v[j] - v[i] <= t) {
      j++;
    }
    res++;
    i = j;
  }
  cout << res;
  return 0;
}
