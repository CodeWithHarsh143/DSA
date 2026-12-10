#include <stdio.h>
#include <stdlib.h>

typedef struct double_ll {
  int val;
  struct double_ll *prev;
  struct double_ll *next;
} Node;

int main() {

  int arr[5] = {1, 2, 3, 4, 5};

  Node *head = NULL;
  Node *prev = NULL;
  for (int i = 0; i < 5; i++) {
    Node *curr = malloc(sizeof(struct double_ll));
    curr->val = arr[i];
    curr->next = NULL;
    curr->prev = prev;

    if (head == NULL)
      head = curr;

    if (prev)
      prev->next = curr;

    prev = curr;
  }

  printf("start->end\n");
  Node *temp = head;
  Node *end = NULL;
  while (temp) {
    if (temp->next)
      printf("%d->", temp->val);
    else
      printf("%d\n", temp->val);
    end = temp;
    temp = temp->next;
  }

  printf("End->Start\n");
  while (end) {
    if (end->prev)
      printf("%d->", end->val);
    else
      printf("%d\n", end->val);
    end = end->prev;
  }

  return 0;
}
