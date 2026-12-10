#include <stdio.h>
#include <stdlib.h>

typedef struct linklist {
  int val;
  struct linklist *next;
} Node;

Node *head = NULL;
int insertion(int val) {
  Node *node = malloc(sizeof(struct linklist));
  if (node == NULL)
    return 0;
  node->val = val;
  node->next = NULL;

  if (head == NULL) {
    head = node;
    return 1;
  }

  Node *temp = head;

  while (temp->next) {
    temp = temp->next;
  }

  temp->next = node;

  return 1;
}

int delete(int pos) {
  if (head == NULL)
    return 0;
  int cnt = 0;
  Node *temp = head;
  Node *prev = NULL;
  Node *ahead = NULL;
  while (temp) {
    if (temp->next)
      ahead = temp->next;
    if (cnt == pos) {
      if (prev)
        prev->next = ahead;
      else {
        head = ahead;
      }
      free(temp);
      return 0;
    }

    prev = temp;
    temp = temp->next;
    cnt++;
  }

  return 0;
}
int main() {
  int arr[5] = {1, 2, 3, 4, 5};

  for (int i = 0; i < 5; i++) {
    insertion(arr[i]);
  }
  delete(2);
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
