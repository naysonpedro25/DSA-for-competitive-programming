#include <algorithm>
#include <bits/stdc++.h>
#include <numeric>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;
  vector<int> v(n);
  for (int &i : v)
    cin >> i;

  long long sum = 0, m = 0;
  sum = accumulate(v.begin(), v.end(), 0LL);
  m = *max_element(v.begin(), v.end());

  cout << max(2 * m, sum);
  return 0;
}
