// https://atcoder.jp/contests/abc484/tasks/abc484_e
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;

ll cnt = 0;

void merge(vll &v, int ini, int end, ll L, ll R) {
  int n = end - ini + 1, mid = (ini + end) / 2;
  int j = mid + 1, k=0;
  vll aux(n);

  int a = ini, b = ini;
  for (int i = mid + 1; i <= end; i++) {
    while (a <= mid && v[i] - R > v[a])
      a++;
    while (b <= mid && v[b] <= v[i] - L)
      b++;

    cnt += b - a;
  }
  for (int i = ini; i <= mid; i++) {
    while (j <= end && v[j] < v[i]) {
      aux[k] = v[j];
      j++;
      k++;
    }
    aux[k] = v[i];
    k++;
  }

  while (j <= end) {
    aux[k++] = v[j];
    j++;
  }

  for (int i = 0; i < n; i++) {
    v[ini + i] = aux[i];
  }
}

void mergerSort(vll &v, int ini, int end, ll L, ll R) {
  if (ini >= end)
    return;

  int mid = (ini + end) / 2;
  mergerSort(v, ini, mid, L, R);
  mergerSort(v, mid + 1, end, L, R);

  merge(v, ini, end, L, R);
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  ll R, L;
  cin >> n >> L >> R;
  vll pref(n + 1);
  for (int i = 0; i < n; i++) {
    ll x;
    cin >> x;
    pref[i + 1] = pref[i] + x;
  }

  mergerSort(pref, 0, n, L, R);
  cout << cnt;
  return 0;
}
