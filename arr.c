#include "stdio.h"
#include <stdlib.h>
#define MAX_LEN 100
void arr_print(int *arr, int size) {
  for (int i = 0; i < size; i++) {
    printf("%d\n", *(arr++));
  }
  printf("\n");
}
int max(int a, int b) { return (a >= b) ? a : b; }
void arr_Overflow(char *message) {
  fprintf(stderr, "Overflow: %s\n", message);
  exit(EXIT_FAILURE);
}

void arr_Underflow(char *message) {
  fprintf(stderr, "Underflow: %s\n", message);
  exit(EXIT_FAILURE);
}
void arr_insertion(int *arr, int size, int pos, int ele) {
  if (size > MAX_LEN)
    arr_Overflow("Space Exeeded the maximum size");
  if (size == MAX_LEN || pos >= MAX_LEN)
    arr_Overflow("No space for insertion");
  if (pos < 0)
    arr_Underflow("Can't insertion on negative postion");
  int idx = max(size - 1, pos);
  for (; idx >= 0 && idx >= pos; idx--) {
    if (pos == MAX_LEN - 1)
      continue;
    arr[idx + 1] = arr[idx];
  }
  arr[idx + 1] = ele;
}

void arr_deletion(int *arr, int size, int pos) {
  if (size > MAX_LEN)
    arr_Overflow("Space Exeeded the maximum size");
  if (pos < 0)
    arr_Underflow("Can't delete from empty arr");
  if (pos >= size)
    arr_Overflow("Can't delete an non-existing element");
  for (int idx = pos; idx < size - 1; idx++) {
    arr[idx] = arr[idx + 1];
  }

  arr[size - 1] = 0;
}
int arr_size(int *arr) {
  int size;
  for (size = MAX_LEN - 1; size >= 0 && arr[size] == 0; size--)
    ;
  return size + 1;
}
int main(void) {
  int *arr = (int[100]){1, 2, 3, 4};
  // int arr[] = {...};
  arr_insertion(arr, 4, 5, 5);
  printf("size: %d\n", arr_size(arr));
  arr_print(arr, 6);
  arr_deletion(arr, 6, 2);
  arr_print(arr, 6);
  return 0;
}
