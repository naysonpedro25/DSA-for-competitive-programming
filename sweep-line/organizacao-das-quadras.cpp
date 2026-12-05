#include <algorithm>
#include <bits/stdc++.h>
#include <cctype>
#include <functional>
#include <queue>
#include <vector>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

int hts(string h) {

  string i;
  for (char c : h) {
    if (c != ':') {
      i.push_back(c);
    }
  }
  return stoi(i);
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;
  vector<pii> v(n);
  for (int i = 0; i < n; i++) {
    string a, b;
    cin >> a >> b;
    v[i].first = hts(a);
    v[i].second = hts(b);
  }

  sort(v.begin(), v.end());
  priority_queue<int, vector<int>, greater<>> q;

  int count = 1;
  for (int i = 0; i < n; i++) {

    while (!q.empty() && q.top() < v[i].first) {
      q.pop();
    }
    q.push(v[i].second);
    count = max(count, (int)q.size());
  }

  cout << count;

  return 0;
}