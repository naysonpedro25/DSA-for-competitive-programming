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

  int R, C;
  cin >> R >> C;

  if (C <= 2 || R <= 2) {
    cout << "*";
  } else if (C == R) {
    if (C <= 4)
      cout << "*";
    else
      cout << "1 2";
  } else {
    cout << "1 1";
  }
  return 0;
}
