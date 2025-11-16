#include<stdio.h>
void total(int *aPtr, int *bPtr){
	int sum;
	sum = *aPtr+*bPtr;
	printf("Total: %d",sum);
}
int main(){
	int a,b;
	printf("Enter a: ");
	scanf("%d",&a);
	printf("Enter b: ");
	scanf("%d",&b);
	int *aPtr=&a;
	int *bPtr=&b;
	total(aPtr,bPtr);
}
