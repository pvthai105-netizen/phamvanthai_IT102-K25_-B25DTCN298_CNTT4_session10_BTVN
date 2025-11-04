#include<stdio.h>

int main (){
	int i,n,x;
	int count = 0;
	printf("nhap vao so phan tu n:");
	scanf("%d",&n);
	int arr[n];
	for (i=0;i<n;i++){
		printf("arr[%d]:",i+1);
		scanf("%d",&arr[i]); 
	} 
	printf("nhap gia tri can tim:\n");
	scanf("%d",&x); 
	for (i=0;i<n;i++){
		if(arr[i]==x){
			count++;
		} 
	} 
	 printf("gia tri %d xuatb hien %d lan \n",x,count);
	 return 0; 
} 
