#include <bits/stdc++.h>
#include <functional>
#include <queue>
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
  vi v(n);
  for (int &i : v)
    cin >> i;

  priority_queue<int, vi, greater<>> q;
  ll sum = 0, count = 0;
  for (int i = 0; i < n; i++) {
    sum += v[i];
    count++;
    q.push(v[i]);
    if (sum < 0) {
      sum += abs(q.top());
      q.pop();
      count--;
    }
  }

  cout << count;

  // 4 0 1 0 -1 3

  return 0;
}
