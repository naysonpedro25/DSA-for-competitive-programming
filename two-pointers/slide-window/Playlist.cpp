// https://cses.fi/problemset/task/1141
#include <bits/stdc++.h>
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

  int j = 0, res = -1;
  set<int> st;
  for (int i = 0; i < n; i++) {
    while (j < i && st.count(v[i])) {
      st.erase(v[j]);
      j++;
    }

    res = max(res, i - j + 1);
    st.insert(v[i]);
  }

  cout << res;

  return 0;
}

// invariante
// a janela [i, j] so possui valores diferentes entre si.
// set mantem apenas os valores