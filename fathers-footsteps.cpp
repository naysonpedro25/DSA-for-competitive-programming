#include <algorithm>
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

  int n;
  cin >> n;
  vi v;

  const int MAXN = 2 * 1e5 + 10;
  
  int a;
  for (int i = 0; i < n; i++) {
    int x;
    cin >> x;
    if (x != a || i == 0) {
      v.push_back(x);
    }
    
    a = x;
  }
  
  vi f(MAXN, 0);
  n = v.size();

  if (n == 1) {
    cout << 0;
    return 0;
  }


  for (int i = 0; i < n; i++) {
    if (i == 0 || i == n - 1) {
      f[v[i]] += 1;
    } else {
      if (v[i - 1] == v[i + 1]) {
        f[v[i]] += 2;
      } else
        f[v[i]] += 1;
    }
  }

  int mx=*max_element(f.begin(), f.end());

  cout << (n -mx -1);

  return 0;
}
