#include <stdio.h>
#include <stdlib.h>
#define MAX_CAP 100
typedef struct {
  int capacity;
  int size;
  int top;
  int *st;
} Stack;
int init(Stack *stack) {
  if (stack == NULL || stack->st != NULL) // already initilised
    return 0;
  stack->top = -1;
  stack->size = 0;
  stack->capacity = MAX_CAP;
  stack->st = malloc(stack->capacity * sizeof(int));
  if (stack->st == NULL) {
    stack->capacity = 0;
    return 0;
  }
  return 1;
}

void destroy(Stack *stack) {
  if (stack == NULL)
    return;
  stack->capacity = 0;
  stack->top = -1;
  stack->size = 0;
  free(stack->st);
  stack->st = NULL;
}

int push(Stack *stack, int val) {
  if (stack == NULL)
    return 0;
  if (stack->st == NULL && !init(stack))
    return 0;
  stack->top++;
  stack->size++;
  if (stack->top == stack->capacity) {
    int new_capacity = stack->capacity * 2;
    int *temp = realloc(stack->st, stack->capacity * sizeof(int));
    if (temp == NULL) {
      return 0;
    }
    stack->capacity = new_capacity;
    stack->st = temp;
  }

  stack->st[stack->top] = val;
  return 1;
}

int pop(Stack *stack) {
  if (stack == NULL || stack->st == NULL || stack->top == -1)
    return 0;

  stack->st[stack->top] = -1;
  stack->top--;
  stack->size--;
  return 1;
}
int top(Stack *stack) {
  if (stack == NULL || stack->st == NULL || stack->top == -1) {
    perror("Stack is Empty\n");
    return -1;
  }

  return stack->st[stack->top];
}
int main() {
  Stack stack = {0};
  init(&stack);
  if (!push(&stack, 1))
    return 1;
  push(&stack, 2);
  printf("Size of stack: %d\n", stack.size);
  push(&stack, 4);
  printf("Size of stack: %d\n", stack.size);
  pop(&stack);
  printf("Size of stack: %d\n", stack.size);

  while (stack.size != 0) {
    printf("%d\n", top(&stack));
    pop(&stack);
  }
  destroy(&stack);
  return 0;
}
