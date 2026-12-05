
#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
  struct Node *next;
  char v;
} Node;

typedef struct List {
  Node *head;
  Node *tail;
} List;

void inserirFim(List *list, char x) {
  Node *new = (Node *)malloc(sizeof(Node));

  new->v = x;
  new->next = NULL;
  if (list->head == NULL)
    list->head = new;
  else
    list->tail->next = new;
  list->tail = new;
}

void iniarLista(List *l) {
  l->head = NULL;
  l->tail = NULL;
}

void arranjoDeParesSemRepeticao(List *list) {
  for (Node *a = list->head; a != NULL; a = a->next) {
    for (Node *b = list->head; b != NULL; b = b->next) {
      if (b == a)
        continue;
      printf("%c%c\n", a->v, b->v);
    }
  }
}
void arranjoDeParesComRepeticao(List *list) {
  for (Node *a = list->head; a != NULL; a = a->next) {
    for (Node *b = list->head; b != NULL; b = b->next) {
      printf("%c%c\n", a->v, b->v);
    }
  }
}

void combinacaoDeParesSemRepeticao(List *list) {
  for (Node *a = list->head; a != NULL; a = a->next) {
    for (Node *b = a->next; b != NULL; b = b->next) {
      printf("%c%c\n", a->v, b->v);
    }
  }
}
void combinacaoDeParesComRepeticao(List *list) {

  for (Node *a = list->head; a != NULL; a = a->next) {
    printf("%c%c\n", a->v, a->v);
    for (Node *b = a->next; b != NULL; b = b->next) {
      printf("%c%c\n", a->v, b->v);
    }
  }
}

int main() {
  char str[256];
  fgets(str, 256, stdin);
  List l;
  iniarLista(&l);
  for (int i = 0; str[i] != '\0'; i++) {
    if (str[i] == '\n')
      continue;
    inserirFim(&l, str[i]);
  }

  puts("COM REPTIÇÃO: \n");
  combinacaoDeParesComRepeticao(&l);
  // puts("SEM REPTIÇÃO: \n");
  // arranjoDeParesSemRepeticao(&l);

  return 0;
}
