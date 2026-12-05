
#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct Node {
  struct Node *next;
  int val;
} Node;

typedef struct Stack {
  Node *top;
  int size;
  void (*push)(struct Stack *, int);
  void (*pop)(struct Stack *);
} Stack;

void pushPilha(Stack *p, int x) {
  Node *new = (Node *)malloc(sizeof(Node));

  new->val = x;
  new->next = p->top;

  p->top = new;
  p->size++;
}

void popPilha(Stack *p) {
  if (p->top == NULL)
    return;
  Node *removed = p->top;

  p->top = p->top->next;

  free(removed);
  p->size--;
}

void initPilha(Stack *p) {
  p->top = NULL;
  p->size = 0;

  p->push = pushPilha;
  p->pop = popPilha;
}

int main() {

  Stack st;
  initPilha(&st);

  char exprecao[256];
  fgets(exprecao, 256, stdin);

  for (int i = 0; exprecao[i] != '\0'; i++) {
    if (exprecao[i] == ' ' || exprecao[i] == '\n')
      continue;

    if (isdigit(exprecao[i])) {
      st.push(&st, exprecao[i] - '0');
    } else {
      int v2 = st.top->val;
      st.pop(&st);
      int v1 = st.top->val;
      st.pop(&st);

      switch (exprecao[i]) {
      case '+': {
        st.push(&st, v1 + v2);
        break;
      }
      case '-': {
        st.push(&st, v1 - v2);
        break;
      }
      case '*': {
        st.push(&st, v1 * v2);
        break;
      }
      case '/': {
        st.push(&st, v1 / v2);
        break;
      }
      }
    }
  }

  printf("%d", st.top->val);
  return 0;
}
