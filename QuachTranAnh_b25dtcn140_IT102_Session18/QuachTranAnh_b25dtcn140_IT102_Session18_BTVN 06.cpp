#include<stdio.h>
void find(int arr[100],int *aPtr){
	int look;
	int isExits=0;
	for(int i = 0;i<*aPtr;i++){
		printf("arr[%d] = ",i);
		scanf("%d",&arr[i]);
	}
	printf("Enter the value you want to find: ");
	scanf("%d",&look);
	for(int i =0 ;i<*aPtr;i++){
		if(look==arr[i]){
			printf("Location: %d\n",i);
			isExits=1;
			break;
		}
	}
	if(isExits==0){
			printf("Non-exits");
		}
}
int main(){
	int a;
	int arr[100];
	printf("Limit: ");
	scanf("%d",&a);
	int *aPtr = &a;
	find(arr,aPtr);
}
