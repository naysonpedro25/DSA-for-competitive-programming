// https://cses.fi/problemset/task/1158
#include <bits/stdc++.h>
#include <climits>
#include <vector>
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

vector<vi> dp; // númeor máximo de paginas que consigo comprar com x valor

int solve(int x, int i, const vi &h, const vi &s) {
  if (x == 0)
    return 0;
  if (i == -1)
    return 0;

  if (dp[x][i] != -1)
    return dp[x][i];

  int leave = solve(x, i - 1, h, s);

  int take = INT_MIN;

  if (x - h[i] >= 0) {
    take = s[i] + solve(x - h[i], i - 1, h, s);
  }

  return dp[x][i] = max(leave, take);
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, x;
  cin >> n >> x;

  vi h(n + 1, 0), s(n + 1, 0);
  for (int i = 1; i <= n; i++)
    cin >> h[i];
  for (int i = 1; i <= n; i++)
    cin >> s[i];

  dp.assign(x + 1, vi(n + 1, 0));

  vi w(x + 1, 0);

  for (int i = 1; i <= n; i++) {
    for (int v = x; v >= 0; v--) {
      if (v - h[i] >= 0)
        w[v] = max(w[v], s[i] + w[v - h[i]]);
    }
  }

  cout << w[x];

  return 0;
}
