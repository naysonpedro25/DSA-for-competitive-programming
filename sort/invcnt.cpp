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
// https://www.spoj.com/problems/INVCNT/
ll cnt = 0;
void merge(vi &v, int ini, int end) {
  int n = end - ini + 1;
  int mid = (ini + end) / 2;
  vi aux;
  int j = mid + 1;
  for (int i = ini; i <= mid; i++) {

    while (j <= end && v[i] > v[j]) {
      cnt += (mid - i + 1);
      aux.push_back(v[j++]);
    }

    aux.push_back(v[i]);
  }

  while (j <= end) {
    aux.push_back(v[j++]);
  }

  for (int i = 0; i < n; i++) {
    v[ini + i] = aux[i];
  }
}

void mergeSort(vi &v, int ini, int end) {

  if (ini == end)
    return;

  int mid = (ini + end) / 2;

  mergeSort(v, ini, mid);
  mergeSort(v, mid + 1, end);

  merge(v, ini, end);
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int t;
  cin >> t;

  while (t--) {
    int n;
    cin >> n;
    vi v(n);
    for (int &i : v)
      cin >> i;

    mergeSort(v, 0, n - 1);
    cout << cnt << '\n';
    cnt = 0;
  }
  return 0;
}

// 3 4 5 - 1 2 3

// 2 - 0 + 1