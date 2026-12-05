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

  int n;
  cin >> n;
  vll v(n);
  ll s = 0;
  for (int i = 0; i < n; i++) {
    cin >> v[i];
    s += v[i];
  }

  if (s % 3 != 0) {
    cout << '0' << '\n';
    return 0;
  }
  s /= 3;
  ll res = 0, count = 0, pref = 0;
  for (int i = 0; i < n - 1; i++) {
    pref += v[i];

    if (pref == 2 * s) {
      res += count;
    }

    if (pref == s) {
      count++;
    }
  }

  cout << res;

  return 0;
}

/*

A ideia é a soma total sobre 3

s = s /3;
Para cortar um segmento em 3 partes iguais, precisamos achar 2 pontos onde
cortar. O que sambemos é q:
 O primeiro ponto deve ter prefixo == s 
 O segundo ponto deve ter prefixo == 2 * s

  A cada prefixo == s que achamos, contamos 1, significando uma possibilidade de terminar o primeiro segmento, candidatos ao primeiro corte 
  (ou seja, seja qual for que eu escolha, a soma desse prefixo sempre é s)


A a cada predfixo == 2 * s que
achamos é uma possível posição para o segundo corte, pela combinação, pareando com cada uma das de corte s, teremos a quantidade contada,
então somando nas resposta. Logo esse segundo corte pode ser combinado com todos os primeiros cortes que encontramos anteriormente.

Para garantir que os cortes sempre deixem sobras nas laterias, fazemos o for ir até n-1, garantindo que na esquerda sobre, pelo menos, um prefixo. 



*/