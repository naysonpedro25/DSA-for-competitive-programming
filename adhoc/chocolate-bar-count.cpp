// https://atcoder.jp/contests/abc484/tasks/abc484_a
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

  int b, r;
  cin >> b >> r;

  
  cout << (30 - b) * (30 - r);

  return 0;
}
