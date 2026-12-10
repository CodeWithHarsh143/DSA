
#include <stdio.h>
#include <stdlib.h>
typedef struct linklist {
  int val;
  struct linklist *next;
  struct linklist *prev;
} Node;

typedef struct {
  int size;
  Node *top;
} Stack;

void push(Stack *stack, int val) {
  if (stack == NULL)
    return;
  Node *node = malloc(sizeof(struct linklist));
  if (node == NULL)
    return;
  node->val = val;
  node->next = NULL;
  node->prev = stack->top;
  if (stack->size != 0) {
    stack->top->next = node;
  }
  stack->top = node;
  stack->size++;
}
int top(Stack *stack) {
  if (stack == NULL || stack->top == NULL)
    return 0;
  return stack->top->val;
}

void pop(Stack *stack) {
  if (stack == NULL || stack->top == NULL)
    return;
  Node *prev = stack->top->prev;
  if (prev)
    prev->next = NULL;
  Node *temp = stack->top;
  free(temp);
  stack->top = prev;
  stack->size--;
}

int main() {
  Stack st = {};
  st.top = NULL;

  push(&st, 1);
  push(&st, 2);
  push(&st, 3);
  printf("size of stack: %d\n", st.size);
  printf("Top: %d\n", top(&st));
  pop(&st);
  printf("size of stack: %d\n", st.size);

  while (st.size != 0) {
    printf("%d ", top(&st));
    pop(&st);
  }
  printf("\n");
  return 0;
}
