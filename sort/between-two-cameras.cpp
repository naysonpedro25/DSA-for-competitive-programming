// https://codeforces.com/gym/106849/problem/B
#include <algorithm>
#include <bits/stdc++.h>
#include <vector>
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

struct G {
  ll x, y, w, id;
};

ll cnt = 0;
void merge(vector<pair<int, ll>> &v, int ini, int end) {
  int n = end - ini + 1;
  int mid = (ini + end) / 2;
  vector<pair<int, ll>> aux;
  int j = mid + 1;

  ll sum = 0;

  for (int i = ini; i <= mid; i++)
    sum += v[i].sec;

  for (int i = ini; i <= mid; i++) {
    while (j <= end && v[i].fir > v[j].fir) {
      cnt += sum * v[j].sec;

      aux.push_back(v[j++]);
    }

    sum -= v[i].sec;
    aux.push_back(v[i]);
  }

  while (j <= end) {
    aux.push_back(v[j++]);
  }

  for (int i = 0; i < n; i++) {
    v[ini + i] = aux[i];
  }
}

void mergeSort(vector<pair<int, ll>> &v, int ini, int end) {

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

  int n, d;
  cin >> n >> d;

  vector<G> gatos(n), A, B;

  for (int i = 0; i < n; i++) {
    cin >> gatos[i].x >> gatos[i].y >> gatos[i].w;
    gatos[i].id = i;
  }

  A = gatos;
  B = gatos;

  sort(A.begin(), A.end(),
       [](const G &a, const G &b) { return a.y * b.x < b.y * a.x; });
  sort(B.begin(), B.end(), [d](const G &a, const G &b) {
    return a.y * (d - b.x) < b.y * (d - a.x);
  });

  vi posA(n), posB(n);

  for (int i = 0; i < n; i++) {
    posA[A[i].id] = i;
    posB[B[i].id] = i;
  }

  vector<pair<int, ll>> v(n); // i - posA e vi = posB
  for (int i = 0; i < n; i++) {
    v[posA[i]] = {posB[i], gatos[i].w};
  }
  mergeSort(v, 0, n - 1);
  cout << cnt;
  return 0;
}
