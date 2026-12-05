
#include <bits/stdc++.h>
#include <vector>
using namespace std;
typedef long long ll;
typedef pair<ll, ll> pii;
const int MANX = 1e5 + 10;

ll cnt = 0;

void mergeF(vector<ll> &v, int ini, int end) {
  int n = end - ini + 1;
  ll mid = (ini + end) / 2;
  int j = mid + 1, k = 0;
  vector<ll> aux(n);
  for (int i = ini; i <= mid; i++) {
    while (j <= end && v[i] >= v[j]) {
      cnt += (mid - i + 1);
      aux[k] = v[j];
      k++;
      j++;
    }

    aux[k] = v[i];
    k++;
  }

  while (j <= end) {
    aux[k] = v[j];
    k++;
    j++;
  }

  for (int i = 0; i < n; i++) {
    v[ini + i] = aux[i];
  }
}

void mergeSort(vector<ll> &v, int ini, int end) {
  if (ini == end)
    return;

  int mid = (ini + end) / 2;
  mergeSort(v, ini, mid);
  mergeSort(v, mid + 1, end);

  mergeF(v, ini, end);
}
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  ll n, x1, x2;
  cin >> n >> x1 >> x2;
  vector<pii> v(n);

  for (int i = 0; i < n; i++) {
    ll a, b;
    cin >> a >> b;
    v[i] = {a * x1 + b, a * x2 + b};
  }

  sort(v.begin(), v.end(), [](pii &a, pii &b) {
    if (a.first == b.first)
      return a.second > b.second;
    return a.first < b.first;
  });
  vector<ll> y2(n);

  for (int i = 0; i < n; i++) {
    y2[i] = v[i].second;
  }

  mergeSort(y2, 0, n - 1);

  cout << cnt;

  return 0;
}
