	#include<stdio.h>
	void upd(int arr[100],int *aPtr){
		int location;
		int add;
		for(int i =0;i<*aPtr;i++){
			printf("arr[%d] = ",i);
			scanf("%d",&arr[i]);
		}
		printf("Enter the location want to change: ");
		scanf("%d",&location);
		for(int i =0 ; i<*aPtr;i++){
			if(location == i){
				printf("Enter new value: ");
				scanf("%d",&add);
				arr[i]=add;	
				break;
			}
		}
			printf("New array: \n");
		for(int i=0;i<*aPtr;i++){
			printf("%d\t",arr[i]);
		}
	}
	int main(){
		int a;
		int arr[100];
		printf("Limit: ");
		scanf("%d",&a);
		int *aPtr=&a;
		upd(arr,aPtr);
	}
