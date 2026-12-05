#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
// https://cses.fi/problemset/task/1740/
struct line {
  int x1, y1;
  int x2, y2;
  int dir;

  bool contain(line l) {
    return l.x1 >= x1 && l.x1 <= x2 && y1 >= l.y1 && y1 <= l.y2;
  }

  bool operator<(const line &other) const { return x1 < other.x1; }
};

struct mg {
  bool operator()(const line &a, const line &b) { return a.x2 > b.x2; }
};
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;
  vector<line> v(n);

  for (int i = 0; i < n; i++) {
    cin >> v[i].x1 >> v[i].y1 >> v[i].x2 >> v[i].y2;
    if (v[i].x1 == v[i].x2)
      v[i].dir = 1;
    else
      v[i].dir = 2;
  }

  sort(v.begin(), v.end());

  long long res = 0;
  priority_queue<line, vector<line>, mg> q;

  for (line l : v) {

    if (l.dir != 1) {
      q.push(l);
    } else {
      while (!q.empty() && l.x1 >= q.top().x2) {
        q.pop();
      }
      priority_queue<line, vector<line>, mg> q2;
      while (!q.empty()) {
        line s = q.top();
        if (s.contain(l)) {
          res++;
        }
        q.pop();
        q2.push(s);
      }
      q = q2;
    }
  }

  cout << res;
  return 0;
}
