#include <bits/stdc++.h>
using namespace std;
#define pi pair<int, int>
#define pb push_back
#define fir first
#define sec second

using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  vector<int> v = {10, 4, 20, 1}, aux;
  aux = v;
  sort(aux.begin(), aux.end());
  aux.erase(unique(aux.begin(), aux.end()), aux.end());

  // lower_bound

  for (int i = 0; i < v.size(); i++) {
    auto it = lower_bound(aux.begin(), aux.end(), v[i]);
    v[i] = distance(aux.begin(), it) + 1;
  }

  // com map
  // map<int, int> mp;
  // for (int i = 0; i < aux.size(); i++) {
  //   mp[aux[i]] = i + 1;
  // }
  // for (int &i : v) {
  //   i = mp[i];
  // }
  for (int i : v)
    cout << i << ' ';

  return 0;
}
