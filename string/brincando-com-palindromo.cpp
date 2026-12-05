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

  int n, k;
  cin >> n >> k;
  string s;
  for (int i = 0; i < n; i++) {
    s.push_back('a');
  }

  if (k == 0 ) {
    cout << s;
    return 0;
  }
  if (k != n / 2) {
    cout << "impossivel";
  } else {
    for (int i = 0; i < k; i++) {
      s[i] = 'b';
    }
    cout << s;
  }

  return 0;
}

/*

se n é par então
min = n /2;
*/
