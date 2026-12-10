#include <stdio.h>
#include <stdlib.h>
typedef struct linklist {
  int val;
  struct linklist *next;
} Node;

int main() {
  Node *head = NULL;
  Node *prev = NULL;
  int arr[5] = {1, 2, 3, 4, 5};

  for (int i = 0; i < 5; i++) {
    Node *curr;
    curr = malloc(sizeof(struct linklist));

    curr->val = arr[i];

    curr->next = NULL;

    if (head == NULL)
      head = curr;

    if (prev != NULL) {
      prev->next = curr;
    }

    prev = curr;
  }

  Node *temp = head;

  while (temp) {
    if (temp->next)
      printf("%d->", temp->val);
    else
      printf("%d\n", temp->val);
    temp = temp->next;
  }
  return 0;
}
