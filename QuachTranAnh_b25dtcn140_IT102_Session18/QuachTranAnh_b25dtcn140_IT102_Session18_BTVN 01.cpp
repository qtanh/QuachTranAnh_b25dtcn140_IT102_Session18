#include<stdio.h>
int main(){
	int a =10;
	float b = 3.6;
	char c = 't';
	int *intPtr = &a;
	float *floatPtr = &b;
	char *charPtr = &c;
	printf("A address: %d\n",intPtr);
	printf("A value: %d\n",*intPtr);
	printf("B address: %d\n",floatPtr);
		printf("B value:%f\n",*floatPtr);
	printf("C address: %d\n",charPtr);
		printf("C value: %c\n",*charPtr);
}
