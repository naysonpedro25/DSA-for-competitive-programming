#include <stdlib.h>
typedef struct Node {
  int val;
  struct Node *next;
  struct Node *prev;
} Node;

typedef struct List {
  Node *head;
  Node *tail;
  int size;
} List;

void insertFront(List *list, int x) {
  Node *new = (Node *)malloc(sizeof(Node));

  new->val = x;
  new->next = list->head;
  new->prev = NULL;

  if (list->head != NULL) {
    list->head->prev = new;
  } else {
    list->tail = new;
  }

  list->head = new;
  list->size++;
}
void insertBack(List *list, int x) {
  Node *new = (Node *)malloc(sizeof(Node));

  new->val = x;
  new->next = NULL;
  new->prev = list->tail;

  if (list->tail != NULL) {
    list->tail->next = new;
  } else {
    list->head = new;
  }

  list->tail = new;
  list->size++;
}

Node *searchNode(List *list, int x) {
  Node *current = list->head;

  while (current != NULL) {
    if (current->val == x)
      return current;
    current = current->next;
  }

  return NULL;
}

void removeFront(List *list) {
  if (list->head == NULL)
    return;
  Node *oldHead = list->head;
  list->head = oldHead->next;

  if (list->head != NULL) {
    list->head->prev = NULL;
  } else {
    list->tail = NULL;
  }
  free(oldHead);
  list->size--;
}
void removeBack(List *list) {
  if (list->tail == NULL)
    return;
  Node *oldTail = list->tail;
  list->tail = oldTail->prev;

  if (list->tail != NULL) {
    list->tail->next = NULL;
  } else {
    list->head = NULL;
  }
  free(oldTail);
  list->size--;
}

void freeList(List *list) {
  Node *current = list->head;
  Node *nxt;

  while (current != NULL) {
    nxt = current->next;
    free(current);
    current = nxt;
  }

  list->head = list->tail = NULL;
  list->size = 0;
}

void removeNode(List *list, Node *x) {
  if (x == NULL)
    return;

  if (x == list->head) {
    removeFront(list);
    return;
  }

  if (x == list->tail) {
    removeBack(list);
    return;
  }

  x->prev->next = x->next;
  x->next->prev = x->prev;

  free(x);
  list->size--;
}

void removeNodoByValue(List *list, int x) {
  Node *n = searchNode(list, x);
  if (n != NULL)
    removeNode(list, n);
}

int main() { return 0; }
