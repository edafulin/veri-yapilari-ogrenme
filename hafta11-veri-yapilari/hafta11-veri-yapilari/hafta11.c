#include <stdio.h>
#include <stdlib.h>	

struct node {
	int data;
	struct node* left;
	struct node* rigth;
};
struct node* newNode(int x) {
	struct node* yeni = (struct node*)malloc(sizeof(struct node));
	yeni->data = x;
	yeni->left = yeni->rigth = NULL;
	return yeni;
}
void printNode(struct node* dugum) {
	if (dugum == NULL)
		return;
	printNode(dugum->left);
	printf("%d\t", dugum->data);
	printNode(dugum->rigth);
}
int main() {
	struct node* agac = newNode(6);
	agac->left = newNode(32);
	agac->rigth = newNode(64);
	agac->left->left = newNode(80);
	printf("%d\n", agac->left->left->data);
	printNode(agac);
	return 0;
}