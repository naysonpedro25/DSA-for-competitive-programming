#include <bits/stdc++.h>
#include <climits>
#include <utility>
using namespace std;
#define pi pair<int, int>
#define pb push_back
#define fir first
#define sec second
//https://codeforces.com/gym/106849/problem/D
using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  string s;
  cin >> s;

  vector<bool> v;

  int n = s.size();
  for (char c : s) {
    v.push_back(c - '0');
  }
  int a = 0, b = 0;
  for (int i = 0; i < n; i++) {
    a += v[i];
    b += !v[i];
  }
  

  int sum = 0, mx = INT_MIN, mn = INT_MAX;
  for (int i = 1; i <= n; i++) {
    swap(a, b);
    a += (v[i - 1] + i - 1) % 2 == 1 ? 1 : -1;
    b += (v[i - 1] + i - 1) % 2 == 1 ? -1 : 1;
    mx = max(mx, a);
    mn = min(mn, a);
  }

  cout << mn << ' ' << mx;

  return 0;
}
