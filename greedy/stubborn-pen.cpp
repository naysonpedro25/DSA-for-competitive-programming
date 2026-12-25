// https://codeforces.com/contest/2290/problem/B
#include <bits/stdc++.h>
#include <queue>
using namespace std;
using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;

vi adj[1010];
char color[1010];


char swp(char x) { return x == 'B' ? 'R' : 'B'; }
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int t;
  cin >> t;
  while (t--) {

    int n;
    cin >> n;
    string s;
    cin >> s;
    int c = 0;
    char p = 'R';
    for (int i = 0; i < n; i++) {
      if (s[i] != p) {
        c++;
      } else {
        p = swp(p);
      }
    }
    cout << c << '\n';
  }

  return 0;
}
