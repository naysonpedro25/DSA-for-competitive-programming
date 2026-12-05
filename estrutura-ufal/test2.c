#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define ll long long

typedef struct Node {
  struct Node *next;
  struct Node *prev;
  ll val;
} Node;

typedef struct List {
  Node *head;
  Node *tail;
  int size;

  void (*insertBack)(struct List *list, ll x);
} List;

void insertBack(List *list, ll x) {
  Node *new = (Node *)malloc(sizeof(Node));
  new->val = x;
  new->next = NULL;
  new->prev = list->tail;
  if (list->tail == NULL) {
    list->head = new;
  } else {
    list->tail->next = new;
  }

  list->tail = new;
  list->size++;
}

void initList(List *list) {
  list->head = NULL;
  list->tail = NULL;
  list->size = 0;
  list->insertBack = insertBack;
}

int main() {

  int n;
  scanf("%d", &n);
  List list;
  initList(&list);

  for (int i = 0; i < n; i++) {
    int a;
    scanf("%d", &a);
    list.insertBack(&list, a);
  }

  Node *l = list.head, *r = list.tail;

  ll res = 0;

  while (l != r && l->prev != r) {
    if (l->val == r->val) {
      l = l->next;
      r = r->prev;
    } else if (l->val < r->val) {
      if (l->next != NULL)
        l->next->val += l->val;
      l = l->next;
      res++;
    } else {
      if (r->prev != NULL)
        r->prev->val += r->val;
      r = r->prev;
      res++;
    }
  }

  printf("%lld", res);
  return 0;
}
