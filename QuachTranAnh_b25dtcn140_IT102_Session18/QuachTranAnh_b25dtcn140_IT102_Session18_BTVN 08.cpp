#include<stdio.h>
void reverse(int arr[100],int *aPtr){
	for(int i=0;i<*aPtr;i++){
		printf("arr[%d] = ",i);
		scanf("%d",&arr[i]);
	}
	printf("Sorted array:\n");
	for(int i=0;i<*aPtr-1;i++){
		for(int j =0;j<*aPtr-1-i;j++){
			if(arr[j]<arr[j+1]){
			int tmp = arr[j];
			arr[j]=arr[j+1];
			arr[j+1] = tmp;
		}
		}
	}
	for(int i =0;i<*aPtr;i++){
			printf("%d\t",arr[i]);
	}
}
int main(){
	int a;
	int arr[100];
	printf("Limit: ");
	scanf("%d",&a);
	int *aPtr=&a;
	reverse(arr,aPtr);
}
