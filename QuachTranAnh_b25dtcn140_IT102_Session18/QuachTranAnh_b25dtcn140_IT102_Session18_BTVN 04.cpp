#include<stdio.h>
void array(int arr[100],int aPtr){
	for(int i =0;i<aPtr;i++){
		printf("arr[%d] = ",i);
		scanf("%d",&arr[i]);
	}
	printf("Array just entered: \n");
	for(int i=0;i<aPtr;i++){
		printf("%d\t", arr[i]);
	}
}
int main(){
	int a;
	printf("Limit: ");
	scanf("%d",&a);
	int *aPtr = &a;
	int arr[100];
	array(arr,*aPtr);
}
