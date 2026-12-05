#include <math.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Node {
  char val;
  struct Node *next;
  struct Node *prev;
} Node;

typedef struct {
  Node *head;
  Node *tail;
  int size;
} List;

void insetFront(List *list, char x) {
  Node *new = (Node *)malloc(sizeof(Node));

  new->val = x;
  new->next = list->head;
  new->prev = NULL;

  if (list->head != NULL) {
    (list->head)->prev = new;
  } else {
    list->tail = new;
  }

  list->head = new;
  list->size++;
}

void insertBack(List *list, char x) {
  Node *new = (Node *)malloc(sizeof(Node));

  new->val = x;

  if (list->tail != NULL) {
    new->prev = list->tail;
    new->next = list->head;
    list->tail->next = new;
    list->head->prev = new;

    list->tail = new;
  } else {
    new->next = new;
    new->prev = new;

    list->head = new;
    list->tail = new;
  }
  list->tail = new;
  list->size++;
}

void freeList(List *list) {
  if (list->head == NULL)
    return;

  Node *cur = list->head;
  Node *nextNode;

  do {
    nextNode = cur->next;
    free(cur);
    cur = nextNode;
  } while (cur != list->head);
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

  Node *i = list.head;
  Node *j = list.tail;

  // printf("%c %c", i->val, j->val);

  int isPali = 1;

  while (i != j && i->next != j && j->prev != i) {
    if (i->val != j->val) {
      isPali = 0;
      break;
    }
    i = i->next;
    j = j->prev;
  }

  printf("%c", isPali ? 'S' : 'N');
  freeList(&list);
  return 0;
}
