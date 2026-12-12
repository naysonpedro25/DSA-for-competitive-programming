#include <bits/stdc++.h>
using namespace std;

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

  int m = aux.size(), n = v.size();

  vector<int> f(m + 1, 0);

  // contar inv: para cada par (i,j) tal que i < j, quantas vezes v[i] > v[j]
  int inv = 0;

  // isolando o j(esq -> dir): para cada valor j, quantos valores a esqueda de j
  // (i menor que j que já foi visitado) sao maiores que v[j] (v[i] > v[j])
  for (int j = 0; j < n; j++) {
    for (int i = v[j] + 1; i <= m; i++) {
      inv += f[i];
    }
    f[v[j]]++;
  }

  // isloando o i(dir -> esq): para cada valor i, quantos valores a direita de i
  // ( j maior que i que já foi visitado) são menores que v[i] (v[i] > v[j])
  for (int i = n - 1; i >= 0; i--) {
    for (int j = 1; j < v[i]; j++) { // ou de v[i] -1 até 0
      inv += f[j];
    }
    f[v[i]]++;
  }

  cout << inv;
 // O(n * m), no pior caso n^2
  return 0;
}
