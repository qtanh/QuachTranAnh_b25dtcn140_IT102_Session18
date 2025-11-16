#include<stdio.h>
void change(int *aPtr, int *bPtr){
	int temp = *aPtr;
	*aPtr=*bPtr;
	*bPtr=temp;
	printf("A after swaped: %d\n",*aPtr);
	printf("B after swaped:%d",*bPtr);
}
int main(){
	int a=5;
	int b=10;
	int *aPtr=&a;
	int *bPtr=&b;
	change(aPtr,bPtr);
}
