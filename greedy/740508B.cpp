#include <bits/stdc++.h>
#include <climits>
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

  sort(v.begin(), v.end());
  deque<int> q;
  for (int i = n - 1; i >= 0; i--) {
    if (i % 2 == 0) {
      q.push_front(v[i]);
    } else {
      q.push_back(v[i]);
    }
  }

  int mm = INT_MIN;

  for (int i = 0; i < n - 1; i++) {
    mm = max(abs(q[i] - q[i + 1]), mm);
  }

  cout << mm << '\n';

  return 0;
}
