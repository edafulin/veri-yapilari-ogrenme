#include <stdio.h>
#include <stdlib.h>

struct queue {
	int rear, size, front;
	unsigned capacity;
	int* array;
};
struct queue* create(unsigned capacity) {
	struct queue* yeni = (struct queue*)malloc(sizeof(struct queue));
	yeni->capacity = capacity;
	yeni->front = yeni->size = 0;
	yeni->rear = capacity - 1;
	yeni->array = (int*)malloc((sizeof(int) * capacity));
	return yeni;
}
int isFull(struct queue* kuyruk) {
	if (kuyruk->size == kuyruk->capacity - 1) {
		return 1;
	}
}
int isEmpty(struct queue* kuyruk) {
	if (kuyruk->size == 0)
		return 1;
}
void enqueue(struct queue* kuyruk, int sayi) {
	if (isFull(kuyruk)) {
		return;
	}
	kuyruk->rear = ((kuyruk->rear) + 1) % (kuyruk->capacity);
	kuyruk->array[kuyruk->rear] = sayi;
	kuyruk->size = kuyruk->size + 1;
}
void dequeue(struct queue* kuyruk) {
	if (isEmpty(kuyruk)) {
		return;
	}
	kuyruk->front = ((kuyruk->front + 1) % (kuyruk->capacity));
	kuyruk->size = kuyruk->size - 1;
}
void yazdir(struct queue* kuyruk) {
	for (int i = 0; i < kuyruk->capacity; i++) {
		printf("%d\t", kuyruk->array[i]);
	}
}
int main() { 
	struct queue* kuyruk = create(5);
	enqueue(kuyruk, 1);
	enqueue(kuyruk, 6);
	enqueue(kuyruk, 32);
	enqueue(kuyruk, 33);
	enqueue(kuyruk, 80);
	yazdir(kuyruk);
	dequeue(kuyruk);
	yazdir(kuyruk);
	return 0;
}