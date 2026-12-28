// https://codeforces.com/problemset/problem/160/A
#include <bits/stdc++.h>
#include <functional>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
#define endl '\n'

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;
  vector<int> v(n);
  int sum = 0;
  for (int &i : v) {
    cin >> i;
    sum += i;
  }
  sort(v.begin(), v.end(), greater<int>());
  int pref = 0;
  for (int i = 0; i < n; i++) {
    pref += v[i];
    if (pref > sum - pref) {
      cout << i + 1 << endl;
      break;
    }
  }

  return 0;
}
