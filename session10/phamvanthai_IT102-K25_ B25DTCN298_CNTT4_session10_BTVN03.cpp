#include <stdio.h>

int main (){
	int i,size,valueNumber;
	int isExist=0;
	printf("nhap vao so phan tu mang:");
	scanf("%d",&size);
	int number[size];
	for(i=0;i<size;i++){
		printf("number[%d]=",i+1);
		scanf("%d",&number[i]); 
	} 
	printf("nhap vao gia tri can tim:");
	scanf("%d",&valueNumber);
	
	for(i=0;i<size;i++){
		if(valueNumber==number[i]){
			printf("gia tri %d nam o vi tri %d\n",valueNumber,i+1);
			isExist=1; 
		} 
	} 
	if(isExist==0){
		printf("gia tri %d khong ton tai trong mang ",valueNumber); 
	} 
	 return 0; 
} 
