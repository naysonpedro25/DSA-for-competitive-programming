#include "stdio.h"
#include "stdlib.h"

typedef struct Node {
  struct Node *next;
  struct Node *prev;
  char val;
} Node;

typedef struct List {
  Node *head;
  Node *tail;
  int size;
} List;

void insertBack(List *list, char x) {
  Node *new = (Node *)malloc(sizeof(Node));
  new->val = x;
  if (list->head == NULL) {
    list->head = new;
    list->tail = new;
    new->next = new;
    new->prev = new;

  } else {
    list->head->prev = new;
    list->tail->next = new;
    new->next = list->head;
    new->prev = list->tail;
  }
  list->tail = new;
  list->size += 1;
}

void printStartingFrom(Node *ini) {
  Node *current = ini;

  do {
    printf("%c", current->val);
    current = current->next;
  } while (current != ini);
  printf("\n");
}

int main() {
  List list;
  list.head = NULL;
  list.tail = NULL;
  list.size = 0;

  int n;
  scanf("%d", &n);
  for (int i = 0; i < n; i++) {
    char c;
    scanf(" %c", &c);
    insertBack(&list, c);
  }

  Node *cur = list.head;

  do {
    printStartingFrom( cur);
    cur = cur->next;
  } while (cur != list.head);
  return 0;
}