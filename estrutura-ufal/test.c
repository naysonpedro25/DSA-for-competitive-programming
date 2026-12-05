
#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
  struct Node *next;
  int val;
} Node;

typedef struct Stack {
  Node *top;
  int size;

  void (*push)(struct Stack *, int x);
  void (*pop)(struct Stack *);
} Stack;

void push(Stack *st, int x) {
  Node *new = (Node *)malloc(sizeof(Node));

  new->val = x;
  new->next = st->top;

  st->top = new;
  st->size++;
}

void pop(Stack *st) {
  if (st->top == NULL)
    return;

  Node *removed = st->top;
  st->top = st->top->next;

  free(removed);
  st->size--;
}

void initStack(Stack *st) {
  st->pop = pop;
  st->push = push;
  st->size = 0;
  st->top = NULL;
}
#define MAXN 200010

int main() {

  int v[MAXN];
  int n;
  scanf("%d", &n);
  for (int i = 0; i < n; i++) {
    scanf("%d", &v[i]);
  }

  Stack st;
  initStack(&st);

  for (int i = 0; i < n; i++) {

    while (st.size > 0 && v[st.top->val] >= v[i]) {
      st.pop(&st);
    }

    if (st.size == 0)
      printf("0 ");
    else
      printf("%d ", st.top->val + 1);

    st.push(&st, i);
  }

  return 0;
}