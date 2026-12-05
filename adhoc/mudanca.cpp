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

  int n, k, m;
  cin >> k >> n >> m;

  k -= n * m;
  int res;
  if (k <= 0)
    res = 0;
  else {
    res = k / m;
    if (k % m > 0)
      res++;
  }
  cout << res;
  return 0;
}
// 100! / 50! 
