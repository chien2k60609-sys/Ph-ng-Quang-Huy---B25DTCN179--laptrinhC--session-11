#include<stdio.h>
int main(){
int choice,n,arr[100],indexAdd,valueAdd,indexDelete,indexUpdate,valueUpdate , findNumber ;
	int sum = 0;
	do{
		printf("------------quan li danh sach so nguyen-------------");
		printf("1.nhap so phan tu va gia tri cho mang\n");
		printf("2.hien thi mang\n");
		printf("3.tinh tong cac phan tu trong mang\n");
		printf("4.them phan tu vao vi tri bat ki-nhap vi tri muon them\n");
		printf("5.xoa phan tu o vi tri bat ki-nhap vi tri muon xoa\n");
		printf("6.cap nhat gia tri tai vi tri bat ki-nhap vi tri muon cap nhat\n");
		printf("7.tim kiem phan tu trong mang\n");
		printf("a)tim bang thuat toan linear search\n");
		printf("b)tim bang thuat toan Binary search\n");
		printf("8.sap xep mang\n");
		printf("a)sap xep tang dan bang Bubble Sort\n");
		printf("b)sap xep giam dan bang Selection Sort\n");
		printf("9.tinh hieu so lon nhat va nho nhat trong mang\n");
		printf("10.thoat chuong trinh\n");
		printf("nhap lua chon cua ban:");
		scanf("%d",&choice);
	switch(choice){
		case 1:
		 	printf("nhap so phan tu cua mang");
		 	scanf("%d",&n);
		 	for(int i=0;i<n;i++){
		 		printf("phan tu arr[%d]",i);
		 		scanf("%d",&arr[i]);
			 }
			 break;
		case 2:
			for(int i=0;i<n;i++){
				printf("phan tu arr[%d]= %d\n",i,arr[i]);
			}break;
		case 3:
			for(int i=0;i<n;i++){
				sum += arr[i];
			}printf("tong cac phan tu la :%d",sum);
			printf("\n");
			break;
		case 4:
			printf("moi ban nhap vi tri muon chen");
			scanf("%d",&indexAdd);
			printf("moi ban nhap ga tri muon chen");
			scanf("%d",&valueAdd);
			for(int i=0;i>indexAdd;i--){
				arr[i] = arr[i-1];
			}
			n++;
			arr[indexAdd]=valueAdd;
			break;
		case 5:
			printf("xoa phan tu o bi tri bat ki");
			scanf("%d",&indexDelete);
			for(int i= indexDelete;i<n;i++){
				arr[i]=arr[i+1];
			}
			n--;
			break;
		case 6:
			printf("cap nhat phan tu tai vi tri bat ki");
			scanf("%d",&indexUpdate);
			printf("nhap gia tri muon cap nhat :");
			scanf("%d",&valueUpdate);
			for(int i=indexUpdate;i<n;i++){
				arr[indexUpdate]= valueUpdate;
			}break;
		case 5 :
				printf("Moi ban nhap chi so index muon xoa");
				scanf("%d",&indexDelete);
				n--;
				for(int i = indexDelete; i < n; i++){
					arr[i] = arr[i+1];
				}
				break;
			case 6 :
				printf("Nhap index tai vi chi muon cap nhat :");
				scanf("%d",&indexUpdate);
				printf("Nhap gia tri muon cap nhat :");
				scanf("%d",&valueUpdate);
				
				arr[indexUpdate] = valueUpdate;
				break;
			case 7 : 
				printf("Nhap gia tri muon tim kiem :");
				scanf("%d",&findNumber);
				for(int i = 0 ; i < n ; i++){
					if(findNumber == arr[i] ){
						printf("Tim thay gia tri tai %d\n",i);
						flag07 = 1;
					}
				}
				if(flag07 == 0){
					printf("Ko tim thay gia tri");
				}
				break;
			case 8 : 
				for(int i = 0 ; i < n ; i++){
					for(int j = 0 ; j < n - 1 - i ; j++){
						if(arr[j] > arr[j+1]){
							int temp = arr[j];
							arr[j] = arr[j+1];
							arr[j+1] = temp ;
						}
					}
				}
				break;
			case 11 : 
					
				for(int i = 0 ; i < n ; i++){
					int indexMin = i ; 
					for(int j = i + 1 ; j < n ; j ++ ){
						if(arr[indexMin] > arr[j]){
							indexMin = j;
						}
					}
						int temp = arrayNumber[indexMin];
						arrayNumber[indexMin] = arrayNumber[i];
						arrayNumber[i] = temp ;
				}
				break;
			case 12 : {
				int findNumber02 = 5;
				int left = 0 ; right = n - 1; 
				while (left <= right){
					int mid = (left + right) / 2;
					if(mid == findNumber02) {
						printf("indexasdjas");
						break;
					} else if (mid > findNumber02) {
						right = mid - 1;
					} else if (mid < findNumber02) {
						left = mid + 1;
					}
				}
				break;
		case 10:
			printf("thoat chuong trinh \n");
			break;
		default:
			printf("lua chon khong hop le\n");
	}
}while(choice !=10);
	
	
	return 0;
}
