
#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
  struct Node *next;
  struct Node *prev;
  int val;
} Node;

typedef struct List {
  Node *head;
  Node *tail;
} List;

void insertBack(List *list, char x) {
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
}

void anagramas(List *list, Node *node) {
  if (node == NULL) {
    for (Node *n = list->head; n != NULL; n = n->next) {
      printf("%c", n->val);
    }
    puts("\n");
    return;
  }
  for (Node *n = list->head; n != NULL; n = n->next) {
    char tmp = node->val;
    node->val = n->val;
    n->val = tmp;

    anagramas(list, node);

    tmp = node->val;
    node->val = n->val;
    n->val = tmp;
  }
}

