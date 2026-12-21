// https://cses.fi/problemset/task/2168
#include <bits/stdc++.h>
#include <climits>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

#define f first
#define s second

struct Inter {
  int x, y, id;

  bool operator<(const Inter &o) {
    if (x == o.x) {
      return y > o.y;
    }
    return x < o.x;
  }
};

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;
  vector<Inter> v(n);
  for (int i = 0; i < n; i++) {
    cin >> v[i].x >> v[i].y;
    v[i].id = i;
  }

  sort(v.begin(), v.end());
  vector<bool> c(n, 0), C(n, 0);

  int maxY = v[0].y, minY = v[n - 1].y;

  for (int i = 1; i < n; i++) {

    if (v[i].y <= maxY) {
      C[v[i].id] = 1;
    }
    maxY = max(maxY, v[i].y);
  }

  for (int i = n - 2; i >= 0; i--) {

    if (v[i].y >= minY) {
      c[v[i].id] = 1;
    }
    minY = min(minY, v[i].y);
  }

  for(int i : c) cout << i << ' ';
  cout << endl;
  for(int i : C) cout << i << ' ';
  

  return 0;
}
