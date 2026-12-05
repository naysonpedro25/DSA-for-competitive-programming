#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    vi v(n);
    vll pref(n + 1, 0);
    string s;
    cin >> s;
    for (int i = 0; i < n; i++) {
      v[i] = s[i] - '0';
    }

    for (int i = 0; i < n; i++) {
      pref[i + 1] = v[i] + pref[i];
    }

    map<ll, ll> mp;
    mp[0] = 1;
    ll res = 0;
    for (int i = 1; i <= n; i++) {
      res += mp[pref[i] - i];
      mp[pref[i] - i]++;
    }
    cout << res << '\n';
  }
  return 0;
}

/*
pref[r] - pref[l -1] = r - l +1;
pref[r] - r = pref[l -1] - (l - 1);

gerenralizando

x[i] = pref[i] -i;

logo x[r] = x[l-1];

Como, nesse tipo de problema, fazemos a verificação do passado, e marcamos o
prefixo atual após, só somamos na resposta a quantidade de vezes que o prefixo
apareceu (sendo o atual o i) e depois marcamos, nesse atual que vimos ele


*/