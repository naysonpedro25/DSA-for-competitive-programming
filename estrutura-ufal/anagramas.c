#include "stdlib.h"
#include <stdio.h>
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

void removeByNode(List *list, Node *node) {
  if (node == NULL) {
    return;
  }

  if (node == list->head) {
    list->head = node->next;
    if (list->head == NULL)
      list->tail = NULL;
    else
      list->head->prev = NULL;

  } else if (node == list->tail) {
    list->tail = node->prev;

    if (list->tail == NULL) {
      list->head = NULL;
    } else {
      list->tail->next = NULL;
    }
  } else {
    node->prev->next = node->next;
    node->next->prev = node->prev;
  }

  free(node);
  list->size += 1;
}

Node *searchNode(List *list, char x) {
  Node *node = list->head;

  while (node != NULL) {
    if (node->val == x) {
      return node;
    }
    node = node->next;
  }
  return NULL;
}

void intiList(List *list) {
  list->head = NULL;
  list->tail = NULL;
  list->size = 0;
}

int main() {

  int n;
  List l1, l2;
  intiList(&l1);
  intiList(&l2);

  scanf("%d", &n);

  for (int i = 0; i < n; i++) {
    char c;
    scanf(" %c", &c);
    insertBack(&l1, c);
  }
  for (int i = 0; i < n; i++) {
    char c;
    scanf(" %c", &c);
    insertBack(&l2, c);
  }

  int isAnagrama = 1;

  for (Node *n1 = l1.head; n1 != NULL; n1 = n1->next) {
    Node *n2 = searchNode(&l2, n1->val);
    if (n2 == NULL) {
      isAnagrama = 0;
      break;
    }
    removeByNode(&l2, n2);
  }
  if (l2.head != NULL)
    isAnagrama = 0;

  printf("%c", isAnagrama ? 'S' : 'N');

  return 0;
}