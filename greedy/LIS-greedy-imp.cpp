#include <algorithm>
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

  int n;
  cin >> n;
  vector<int> stacks;

  for (int i = 0; i < n; i++) {
    int x;
    cin >> x;

    auto it = lower_bound(stacks.begin(), stacks.end(), x);

    if (it == stacks.end())
      stacks.push_back(x);
    else
      *it = x;
  }

  for(int i : stacks) cout << i << ' ';


  return 0;
}
