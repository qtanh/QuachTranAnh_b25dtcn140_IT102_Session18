#include<stdio.h>
void sort(int arr[100],int *aPtr){
	for(int i=0;i<*aPtr;i++){
		printf("arr[%d] = ",i);
		scanf("%d",&arr[i]);
	}
	printf("Sorted array:\n");
	for(int i=0;i<*aPtr-1;i++){
		for(int j =i+1;j<*aPtr-1-i;j++){
			if(arr[j]>arr[j+1]){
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
	sort(arr,aPtr);
}
