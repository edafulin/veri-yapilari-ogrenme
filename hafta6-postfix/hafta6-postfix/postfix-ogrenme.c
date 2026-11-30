#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

struct Stack {
	int top;
	unsigned capacity;
	int* array;
};
struct stack* createStack(unsigned capacity) {
	struct Stack* stack = (struct Stack*)malloc(sizeof(struct Stack));
	stack->capacity = capacity;
	stack->top = -1;
	stack->array = (int*)malloc(stack->capacity * sizeof(int));
	return stack;
}
struct stack* isFull(struct Stack* stack) {
	return stack->top == stack->capacity - 1;
}

struct stack* isEmpty(struct Stack* stack) {
	return stack->top == -1;
}

int peek(struct Stack* stack) {
	if (isEmpty(stack)) {
		return;
	}
	return stack->array[stack->top];
}


void push(struct Stack* x, int item) {
	if (isFull(x)) {
		return;
	}
	x->top++;
	x->array[x->top] = item;
}


int pop(struct Stack* x) {
	if (isEmpty(x)) {
		return;
	}
	int enUst = x->array[x->top];
	x->top--;
	return enUst;
}

int evaluatePostfix(char* exp) {
	int i = 0;
	struct stack* yeni = createStack(strlen(exp));//strlen stringin uzunluðunu bulur
	if (!yeni) //null ise -1 gönderir
		return -1;
	for (i = 0; exp[i]; i++) 
	{
		if (isdigit(exp[i])) {
			push(yeni, exp[i]-'0');
		}
		else {
			int val1 = pop(yeni);
			int val2 = pop(yeni);

			switch (exp[i]) {
			case '+':
				push(yeni, val2 + val1);
				break;
			case '-':
				push(yeni, val2 - val1);
				break;
			case '*':
				push(yeni, val2 * val1);
				break;
			case '/':
				push(yeni, val2 / val1);
				break;
				}
			}
		}
	return pop(yeni);
}

int main() {
	struct Stack* s2 = createStack(100);
	push(s2, 10);
	push(s2, 20);
	push(s2, 30);
	printf("%d pop eleman\n", pop(s2));
	printf("%d peek eleman\n", peek(s2));
	push(s2, 30);
	char exp[] = "231*+9-";
	printf("postfix sonucu =%d", evaluatePostfix(exp));
	return 0;
}