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
struct BIT {
  vll bit; // bit[i] -> é o intervalo [i - (i & -i) + 1, i]; sendo (i&-i) é o
           // tamanho do bloco em v
  //  (i&-i) = i - ondeComeca + 1 => ondeComeca = i - (i& -i) + 1. ou seja
  //  bit[i] corresponde a soma desse intervalo

  int n;

  BIT(int n) {
    bit.assign(n + 1, 0);
    this->n = n;
  }

  void update(int i, ll delta) {
    for (; i <= n; i += i & -i)
      bit[i] += delta;
  }

  ll query(int i) {
    ll sum = 0;
    for (; i > 0; i -= (i & -i))
      sum += bit[i];
    return sum;
  }
};

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, q;
  cin >> n >> q;

  BIT bit(n);
  vi v(n + 1, 0);
  for (int i = 1; i <= n; i++) {
    cin >> v[i];
    bit.update(i, v[i]);
  }

  while (q--) {
    int t, a, b;
    cin >> t >> a >> b;

    if (t == 1) {
      bit.update(a, b - v[a]);
      v[a] = b;
    } else {
      cout << bit.query(b) - bit.query(a - 1) << "\n";
    }
  }

  return 0;
}
