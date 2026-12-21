#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;
  
  int k = min(4, (n + 1) / 2);
  cout << k << '\n';
  if (n == 1) {
    cout << 1;
  } else if (n < 7) {
    for (int i = 0; i < n; i++) {
      cout << i / 2 + 1 << ' ';
    }
  } else {
    for (int i = 0; i < n; i++) {
      cout << (i % 4) + 1 << ' ';
    }
  }
  return 0;
}
