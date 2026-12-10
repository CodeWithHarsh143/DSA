#include <stdio.h>
#include <stdlib.h>
typedef struct {
  int front;
  int rear;
  int capacity;
  int *q;
} Queue;

int init(Queue *queue) {
  if (queue == NULL || queue->q != NULL)
    return 0;
  queue->front = -1;
  queue->rear = -1;
  queue->capacity = 100;
  queue->q = malloc(queue->capacity * sizeof(int));
  if (queue->q == NULL)
    return 0;
  return 1;
}
void destroy(Queue *queue) {
  if (queue == NULL)
    return;
  queue->front = -1;
  queue->rear = -1;
  queue->capacity = 100;
  free(queue->q);
}
int inqueue(Queue *queue, int val) {
  if (queue == NULL)
    return 0;
  if (queue->q == NULL && !init(queue))
    return 0;
  if (queue->front == -1) {
    queue->front++;
  }

  queue->rear++;
  if (queue->rear == queue->capacity) {
    int new_cap = queue->capacity * 2;
    int *temp = realloc(queue->q, new_cap * sizeof(int));
    if (temp == NULL) {
      queue->rear--;
      return 0;
    }
    queue->q = temp;
    queue->capacity = new_cap;
  }

  queue->q[queue->rear] = val;
  return 1;
}
int pop(Queue *queue) {
  if (queue == NULL || queue->q == NULL || queue->front == -1)
    return 0;
  for (int i = 0; i < queue->rear; i++) {

    queue->q[i] = queue->q[i + 1];
  }

  if (queue->rear == 0)
    queue->front = -1;
  queue->rear--;
  return 1;
}
int main() {}
