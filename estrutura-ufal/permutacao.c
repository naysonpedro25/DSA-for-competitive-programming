#include <stdio.h>
#include <stdlib.h>
typedef struct no {
  char letra;
  struct no *prox;
} No;

No *novo_no(char c) {
  No *p = (No *)malloc(sizeof(No));
  p->letra = c;
  p->prox = NULL;

  return p;
}

No *criarLista(char arr[]) {
  No *inicio = NULL;
  No *fim = NULL;

  for (int i = 0; arr[i] != '\0'; i++) {
    if (arr[i] == ' ')
      continue;
    No *n = novo_no(arr[i]);
    if (inicio == NULL)
      inicio = n;
    else
      fim->prox = n;

    fim = n;
  }
  return inicio;
}

void permutacao(No *frase) {
  No *x, *y, *z, *w;

  for (x = frase; x != NULL; x = x->prox) {
    for (y = frase; y != NULL; y = y->prox) {
      if (y == x)
        continue;

      for (z = frase; z != NULL; z = z->prox) {
        if (z == y || z == x)
          continue;

        for (w = frase; w != NULL; w = w->prox) {
          if (w == z || w == y || w == x)
            continue;
          printf("%c%c%c%c\n", x->letra, y->letra, z->letra, w->letra);
        }
      }
    }
  }
}

int main() {

  No *frase = criarLista("a b c d");

  permutacao(frase);

  return 0;
}