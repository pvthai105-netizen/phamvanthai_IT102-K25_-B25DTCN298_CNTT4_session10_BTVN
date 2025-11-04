#include<stdio.h>

int main (){
	int i,n,j,temp;
	int swapped;
	printf("nhap vao so phan tu n :");
	scanf("%d",&n);
	int arr[i];
	for(i=0;i<n;i++){
		printf("arr[%d]:",i+1);
		scanf("%d",&arr[i]);
	}  
	for(i=0;i<n-1;i++){
		swapped=0;
		for(j=0;j<n-1-i;j++){
			if(arr[j]>arr[j+1]){
				temp = arr[j];
				arr[j] = arr[j+1];
				arr[j+1] = temp;
				swapped = 1;
			}
		}
		if(swapped == 0){
		break;
	}
	}
	
	printf("mang sau khi sap xep tang dan \n");
	for(i=0;i<n;i++){
		printf("%d",arr[i]);
	}
	return 0;
}
