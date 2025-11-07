#include<stdio.h>
int main(){
	int n,temp;
	printf("nhap so phan tu :");
	scanf("%d",&n);
	
	int arr[n];
	for(int i=0;i<n;i++){
		printf("nhap phan tu thu %d :",i);
		scanf("%d",&arr[i]);
	}
	for(int i=0;i<n-1;i++){
		for(int j=0;j>n-i-1;j++){
			if(arr[i]>arr[i+1]);
			temp=0;
			arr[j]=arr[j+1];
			arr[j+1]=temp;
		}
	}
		 printf("Mang sau khi sap xep tang dan:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
	}
	return 0;
}
