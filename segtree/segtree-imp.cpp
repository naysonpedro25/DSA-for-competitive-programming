#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

vector<int> v = {1, 2, 4, 3, 5, 10};
int tree[4 * 10000];
// O índice do nó atual, o l e o r do intervalo representado pelo nó.
void build(int node, int l, int r) { // inicialmente node = 0, l = 0, r = n-1

  // se for uma folha, o valor é v[l] ou v[r] (caso base)
  if (l == r) {
    tree[node] = v[l];
    return;
  }

  int mid = (l + r) / 2;

  build(node * 2 + 1, l, mid);                          //  filho da esquerda
  build(node * 2 + 2, mid + 1, r);                      // filho da direita
  tree[node] = tree[node * 2 + 1] + tree[node * 2 + 2]; // somamos no nó pai
}

void up(int node, int l, int r, int i, int val) {
  if (l == r) {
    tree[node] = val;
    v[l] = val;
    return;
  }

  int mid = (l + r) / 2;

  // Se idx se encontra no intervalo de tl até mid, atualizaremos o filho da
  // esquerda do nó atual, pos ele abrange o intervalo de tl até mid. Senão,
  // então ele se encontra de mid+1 até r, então: Basta atualizarmos o filho da
  // direita do nó atual.
  if (l <= i && i <= mid) {
    up(2 * node + 1, l, mid, i, val);
  } else
    up(2 * node + 2, mid + 1, r, i, val);
  // Após termos atualizado um dos dois filhos, atualizaremos o valor do nó
  // atual(pós ordem).
  tree[node] = tree[2 * node + 1] + tree[2 * node + 2];
}
// a e b é o intervalo que eu quero somar
int query(int node, int l, int r, int a, int b) {
  // Se o intervalo que o nó atual abrange estiver totalmente fora do intervalo
  // de a até b, retornaremos 0. Então, ou o início do intervalo do nó atual é
  // maior que o fim dp intervalo que queremos calcular, ou o fim do intervalo
  // do nó atual é menor que o início do intervalo que queremos calcular.
  if (a > r or b < l)
    return 0;
  // Se o intervalo que o nó atual representa estiver totalmente dentro do
  // intervalo de a até b, então
  // retornaremos o valor do nó atual.
  // o que estamos procurando precisa ser maior nesse caso (r,l dentro de a,b)
  if (a <= l && b >= r)
    return tree[node];
  int mid = (l + r) / 2;
  return query(2 * node + 1, l, mid, a, b) +
         query(2 * node + 2, mid + 1, r, a, b);
}
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  return 0;
}
