// https://codeforces.com/contest/2278/problem/B
#include <bits/stdc++.h>
#include <queue>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
#define endl '\n'

const int R = 0, S = 1, P = 2;
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int t;
  cin >> t;
  while (t--) {
    pii x, y, z;
    x.second = R;
    y.second = S;
    z.second = P;
    cin >> x.first >> y.first >> z.first;
    string res = "";
    auto lose = [&](int i) { return i == R ? "S" : i == S ? "P" : "R"; };

    pii menor = min({x, y, z});

    int n = x.first + y.first + z.first;
    for (int i = 0; i < n; i++) {
      res += lose(menor.second);
    }

    cout << res << endl;
  }
  return 0;
}
