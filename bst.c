#include <stdio.h>
#include <stdlib.h>

typedef struct bst {
  int val;
  struct bst *left;
  struct bst *right;
} Node;

int main() {
  Node *root = malloc(sizeof(struct bst));
  root->val = 2;
  root->left = NULL;
  root->right = NULL;
  Node *right = malloc(sizeof(struct bst));
  right->val = 3;
  root->right = right;
  Node *left = malloc(sizeof(struct bst));
  left->val = 1;
  root->left = left;
}
