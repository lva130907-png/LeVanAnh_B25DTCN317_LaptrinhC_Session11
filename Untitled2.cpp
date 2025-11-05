#include<stdio.h>
#include<math.h>
#include<stdlib.h>
int main(){
	int choose,n;
	int soLuongPhanTu;
	int arr[100];
	int sum=0;
	float avg=0;
	int chonKieuSapXep;
	int sorted=1;
	int count=0;
	int x;
	int index;
	int pos,val;
	int value;
	int found=0;
	char tiepTuc;
	do{
		printf("\n ----------MENU CHUC NANG---------");
		printf("\n1. Nhap gia tri n phan tu");
		printf("\n2. In gia tri cac phan tu cua mang");
		printf("\n3. Tinh va in tong, trung binh cong cac phan tu cua mang");
		printf("\n4. Sap xep mang ");
		printf("\n5. Tim kiem phan tu");
		printf("\n6. Xoa phan tu");
		printf("\n7. Chen 1 phan tu");
		printf("\n8. Xoa cac phan tu co gia tri");
		printf("\n9. Thoat");
		printf("\n\nLua chon cua ban: ");
		scanf("%d",&choose);
		
		switch(choose){
			case 1: 
			    do{
			    	printf("Nhap so luong phan tu co trong mang (nho hon hoac bang 100): ");
			    	scanf("%d",&n);
			    	if(n>100 || n<0){
			    		printf("\nLoi, xin vui long nhap lai so luong phan tu! \n");
					}
				}while(n>100||n<0);
				for(int i=0;i<n;i++){
					printf("arr[%d] = ",i);
					scanf("%d",&arr[i]);
				}
				printf("\n");
				soLuongPhanTu=1;
		    	break;
			case 2:
				for(int i=0;i<n;i++){
					printf("%5d",arr[i]);
				}
				if (soLuongPhanTu==0){
				printf("\nBan chua nhap so luong phan tu cho mang!");
				break;
				}
				printf("\n");
				break;
			case 3:
				if (soLuongPhanTu==0){
				printf("\nBan chua nhap so luong phan tu cho mang!");
				printf("\n");
				break;
				}	
				sum=0;
		     	for(int i=0;i<n;i++){
					sum+=arr[i];
				}
				printf("Tong cua cac phan tu trong mang la: %d",sum);
				avg= (float)sum/n;
				printf("\nTrung binh cong cua cac phan tu trong mang la: %.2f \n ",avg);
				if (soLuongPhanTu==0){
				printf("\nBan chua nhap so luong phan tu cho mang!");
				break;
				}
				printf("\n");
				break;
			case 4:			
			    if (soLuongPhanTu==0){
				printf("\nBan chua nhap so luong phan tu cho mang!");
				printf("\n");
				break;
				}	
				printf("\nMoi ban chon kieu sap xep(1.Bubble Sort(tang dan)  2.Selection Sort(giam dan)  3.Insertion Sort(tang dan)): ");
				scanf("%d",&chonKieuSapXep);
				switch(chonKieuSapXep){
					case 1:
						for(int i=0;i<n-1;i++){
							for(int j=0;j<n-i-1;j++){
								if(arr[j]>arr[j+1]){
									int temp = arr[j];
									arr[j] = arr[j+1];
									arr[j+1] = temp;
								}
							}
						}
						printf("\nMang duoc sap xep tang dan theo Bubble Sort la: \n ");
						for(int i=0;i<n;i++){
						printf("%5d",arr[i]);
						}
						printf("\n");
						break;
					case 2:
						for(int i=0;i<n-1;i++){
							int maxIndex=i;
							for(int j=i+1;j<n;j++){
								if(arr[j]>arr[maxIndex]){
									maxIndex=j;
								}
							}
							int temp = arr[i];
							arr[i] = arr[maxIndex];
							arr[maxIndex]=temp;
						}
						printf("\nMang duoc sap xep giam dan theo Selection Sort la: \n ");
						for(int i=0;i<n;i++){
						printf("%5d",arr[i]);
						}
						printf("\n");
						break;
					case 3:
						for(int i=1;i<n;i++){
							int key = arr[i];
							int j=i-1;
							while(j>=0 && arr[j]>key){
								arr[j+1]= arr[j];
								j--;
							}
							arr[j+1]=key;
						}
						printf("\nMang duoc sap xep tang dan theo Insertion Sort la: \n ");
						for(int i=0;i<n;i++){
						printf("%5d",arr[i]);
						}
						printf("\n");
						break;
					default:
						printf("Loi! Xin vui long nhap gia tri tu 1 den 3!!\n");
				}
				break;
			case 5:
				if (soLuongPhanTu==0){
				printf("\nBan chua nhap so luong phan tu cho mang!");
				printf("\n");
				break;
				}
				for (int i = 0; i < n - 1; i++) {
                    if (arr[i] > arr[i + 1]) {
                        sorted = 0;
                        break;
                    }
                }
                
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);
                
                if(sorted){
                	int left=0,right=n-1,found=0;
                	while(left<=right) {
                		int mid=(left+right)/2;
                		if (arr[mid]==x){
						printf("Tim thay %d tai vi tri %d (theo Binary Search) \n", x , mid);
						found=1;
						break;   
							
					} else if(arr[mid]<x){
						left = mid+1;
					} else{
						right = mid-1;
					}
				
                     if(!found){
                     printf("%d khong co trong mang (Binary Search)\n",x);
				    }
				}
				} else{
					int found=0;
					for(int i=0;i<n;i++){
						if(arr[i]==x){
							printf("Tim thay %d tai vi tri %d (theo Linear Search)\n",x,i);
							found=1;
							break;
						}
					}
					if(!found)
					printf("%d khong co trong mang (Liner Search) \n",x);
				}
				break;
			case 6:
				if (soLuongPhanTu==0){
				printf("\nBan chua nhap so luong phan tu cho mang!");
				printf("\n");
				break;
				}
				printf("Nhap chi so phan tu can xoa tu 0 den %d : ",n-1);
				scanf("%d",&index);
				
				if(index<0 || index>=n){
					printf("Chi so khong hop le!\n");
				}
				else{
					for(int i=index;i<n-1;i++){
						arr[i]=arr[i+1];
					}
					n--;
					printf("Da xoa thanh cong!!! \n");
					
					printf("Mang sau khi xoa: ");
					for(int i=0;i<n;i++){
						printf("%5d",arr[i]);
					}
					printf("\n");
				}
				break;
			case 7:
				if (soLuongPhanTu==0){
				printf("\nBan chua nhap so luong phan tu cho mang!");
				printf("\n");
				break;
				}
				printf("NHap chi so chan chen tu 0 den %d: ",n);
				scanf("%d",&pos);
				
				if(pos<0||pos>n){
					printf("Chi so khong hop le\n");
				} else{
					printf("Nhap gia tri can chen: ");
					scanf("%d",&val);
					for (int i=n;i>pos;i--){
						arr[i]=arr[i-1];
					}
					arr[pos]=val;
					n++;
					printf("Mang sau khi chen: ");
					for(int i=0;i<n;i++){
						printf("%5d",arr[i]);
					}
					printf("\n");
				}
				break;
			case 8:
				if (soLuongPhanTu==0){
				printf("\nBan chua nhap so luong phan tu cho mang!");
				printf("\n");
				break;
				}
				printf("Nhap gia tri can xoa: ");
                scanf("%d", &value);
			    count=0;
				for(int i=0;i<n;i++){
					if (arr[i]==value) { 
					for(int j=i;j<n-1;j++){
						arr[j]=arr[j+1];
					}
					n--;
					i--;
					count++;
					}
				}
				
				if(count==0){
					printf("Khong tim thay gia tri %d trong mang \n",value);
				} else{
					printf("Da xoa %d phan tu co gia tri %d \n",count,value);
					printf("Mang sau khi xoa la: ");
					for(int i=0;i<n;i++){
						printf("%5d",arr[i]);
					}
					printf("\n");
				}
				break;
			case 9:
				exit(0);
				break;
			default:
				printf("Loi! Xin vui long chon lai tu 1 den 9!\n");
		}
			 printf("\nBan co muon tiep tuc chon chuc nang khong? (Y/N): ");
             scanf(" %c", &tiepTuc);
	}while(tiepTuc=='Y' || tiepTuc=='y');
	printf("\n\tCam on ban da su dung chuong trinh!\n");
	return 0;
}

