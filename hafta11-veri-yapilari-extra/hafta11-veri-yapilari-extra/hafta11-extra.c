#include <stdio.h>
#include <stdlib.h>
struct queue{
	int front, rear, size;
	unsigned capacity;
	int *array;
};
struct Stack {
	int top;
	unsigned capacity;
	int* array;
};
struct stack* createStack(unsigned capacity) {
	struct Stack* yeni = (struct Stack*)malloc(sizeof(struct Stack));
	yeni->capacity = capacity;
	yeni->top = -1;
	yeni->array = (int*)malloc(yeni->capacity * sizeof(int));
	return yeni;
}
void ReverseQueue(struct queue* q) {
	struct Stack* yigin = createStack(q->size);
	for (int i = q->front; i < q->rear; i++) {

	}

}
