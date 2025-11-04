#include<stdio.h>

int main(){
	int i,j;
	int temp;
	int size;
	
	printf("nhap vao so phan tu cua mang:");
	scanf("%d",&size);
	int number[size];
	
	for(i=0 ; i<size;i++){
		printf("number[%d]=",i+1);
		scanf("%d",&number[i]); 
	} 
	for (i=0;i<size-1;i++){
		for (j=0;j<size-1-i;j++){
			if(number[j]>number[j+1]){
				temp=number[j];
				number[j]=number[j+1];
				number[j+1]=temp; 
			} 
		} 
	} 
	printf("thu tu mang sau khi sap xep:\n");
	for(i=0;i<size;i++){
		printf("%d",number[i]); 
	} 
	return 0; 
	 
} 
