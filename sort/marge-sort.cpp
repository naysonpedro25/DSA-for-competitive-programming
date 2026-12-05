
#include <bits/stdc++.h>
#include <vector>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

void merge(vector<int> &v, int ini, int end) {
  int n = end - ini + 1, mid = (ini + end) / 2;
  vector<int> aux(n);
  int j = mid + 1, k = 0;
  for (int i = ini; i <= mid; i++) {
    while (j <= end && v[j] < v[i]) {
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

void mergeSort(vector<int> &v, int ini, int end) {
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

  vector<int> a = {10, 3, 4, 1, 0, -8, 20, 43};
  mergeSort(a, 0, a.size() - 1);
  for (int i : a)
    cout << i << " ";
  return 0;
}
