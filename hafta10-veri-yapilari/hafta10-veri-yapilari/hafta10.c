#include <stdlib.h>
#include <stdio.h>

struct  queue {
	int rear, size, front;
	unsigned capacity;
	int* array;
};
struct queue* CreateQueue(unsigned capacity) {
	struct queue* yeni = (struct queue*)malloc(sizeof(struct queue));
	yeni->capacity = capacity;
	yeni->front = yeni->size = 0;
	yeni->rear = yeni->capacity - 1;
	yeni->array = (int*)malloc(sizeof(int) * capacity);
	return yeni;
}
int isFull(struct queue* k) {
	if (k->size == k->capacity - 1)
		return 1;
}
int isEmpty(struct queue* k) {
	return (k->size == 0);
}

void enqueue(struct queue *kl , int x) {
	kl->rear = (kl->rear + 1) % (kl ->capacity);
	kl->array[kl->rear] = x;
	kl->size = kl->size + 1;
}
int dequeue(struct queue* kl) {
	if (isEmpty(kl)) return -1;
	int alinan = kl->array[kl->front];
	kl->size = kl->size - 1;
	kl->front = (kl->front + 1) % (kl->capacity);
	return alinan;
}


int main() {
	struct queue* kuyruk = CreateQueue(40);
	enqueue(kuyruk, 32);
	enqueue(kuyruk, 27);
	enqueue(kuyruk, 06);
	int x = dequeue(kuyruk);
	printf("alinan=%d", x);
	return 0;
}
