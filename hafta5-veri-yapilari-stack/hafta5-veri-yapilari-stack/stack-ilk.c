#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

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
int isFull(struct Stack* stack) {
	return stack->top == stack->capacity - 1;
}

int isEmpty(struct Stack* stack) {
	return stack->top == -1;
}

void peek (struct Stack* stack) {
	if(isEmpty(stack)) {
		return;
	}
	return stack->array[stack->top];
}


void push(struct Stack* x,int item) {
	if(isFull(x)) {
		return;
	}
	x->top = x->top + 1;
	x->array[x->top] = item;
}


int pop(struct Stack* x) {
	if(isEmpty(x)) {
		return;
	}
	int alinan = x->array[x->top];
	x->top = x->top - 1;
	return alinan;
}


int main () {
	struct Stack* s2 = createStack(100);
	push(s2, 10);
	push(s2, 20);
	push(s2, 30);
	printf("%d", pop(s2));
	push(s2, 30);
	return 0;
}