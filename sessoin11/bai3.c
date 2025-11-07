#include<stdio.h>
int main(){
	int n,x;
	printf("nhap so phan tu :");
	scanf("%d",&n);
	
	int arr[n];
	for(int i=0;i<n;i++){
		printf("nhap phan tu thu %d :",i);
		scanf("%d",&arr[i]);
	}
	
	 printf("Nhap so can tim: ");
    scanf("%d", &x);
    int left = 0, right = n - 1;
    int found = -1;
    
    while(left <= right) {
        int mid = (left + right) / 2;
        if(arr[mid] == x) {
            found = mid;
            break;
        } else if(arr[mid] < x) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    
    if(found != -1)
        printf("%d", found);
    else
        printf("Khong tim thay");
	
	
	return 0;
}
