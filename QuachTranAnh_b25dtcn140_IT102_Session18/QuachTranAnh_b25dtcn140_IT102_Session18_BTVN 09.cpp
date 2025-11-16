#include<stdio.h>
void add(int arr[100],int *aPtr){
	for(int i =0; i<*aPtr;i++){
		printf("arr[%d] = ",i);
		scanf("%d",&arr[i]);
	}
	int location,value;
	printf("Enter location want to add: ");
	scanf("%d",&location);
	printf("Add value: ");
	scanf("%d",&value);
	for (int j = *aPtr;j<location;j--){
		arr[j]=arr[j-1];	
	}
	arr[location] = value;
	(*aPtr)++;
	printf("New array: \n");
	for(int i =0;i<*aPtr;i++){
		printf("%d\t",arr[i]);
	}
}
int main(){
	int a;
	 int arr[100];
	printf("Limit: ");
	scanf("%d",&a);
	int*aPtr=&a;
	add(arr,aPtr);
}
