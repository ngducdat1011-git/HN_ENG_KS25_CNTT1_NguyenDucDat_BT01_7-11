#include<stdio.h>
#include<math.h>

int main(){
	//Khai bao bien
	int i,size,j,pos;
	int choice, currentIndex = 0;
	int minNumber, isPrime, value;
	int indexDelete;
	//Khai bao mang
	int arr[100];
	
	do{
		printf("\n_______________MENU______________\n");
		printf("\n1. Nhap so luong phan tu va gia tri tung phan tu");
		printf("\n2. In ra cac gia tri cac phan tu trong mang");
		printf("\n3. In cac so la so nguyen to co trong mang");
		printf("\n4. Gia tri nho nhat trong mang");
		printf("\n5. Them mot phan tu");
		printf("\n6. Xoa phan tu tai mot vi tri cu the");
		printf("\n7. Sap xep mang theo thu tu tang dan (Selection Sort)");
		printf("\n8. Kiem tra su ton tai cua phan tu co trong mang");
		printf("\n9. In ra mang (So le dung truoc, so chan dung sau)");
		printf("\n10. Sap xep mang theo thu tu nguoc lai");
		printf("\n11. Thoat");
		printf("\nLua chon cua ban: ");
		scanf("%d",&choice);
		
		switch(choice){
			case 1:
				printf("Nhap so luong phan tu: ");
				scanf("%d",&size);
				if(currentIndex + size <= 100){
					for(i=0;i<size;i++){
						printf("arr[%d] = ",currentIndex);
						scanf("%d",&arr[currentIndex]);
						currentIndex++;
					}
				}else{
					printf("Mang khong du de nhap vao %d phan tu\n");
				}
				break;
			case 2:
				printf("Gia tri cac phan tu trong mang la: \n");
				 for(i=0;i<currentIndex;i++){
				 	printf("%d\t",arr[i]);
				 }
				 printf("\n");
				break;
			case 3:
				printf("Cac so nguyen to trong mang la: ");
				for(i=0;i<currentIndex;i++){
					isPrime = 1;
					if(arr[i]<2){
						isPrime =0;
					}else{
						for(j=2;j<=sqrt(arr[i]);j++){
							if(arr[i]%j==0){
								isPrime = 0;
								break;
							}
						}
					}
					if(isPrime){
						printf("%d\t",arr[i]);
					}
				}
				printf("\n");
				break;
			case 4:
				minNumber = arr[0];
				for(i=1;i<currentIndex;i++){
					if(minNumber>arr[i]){
						minNumber = arr[i];
					}
				}
				printf("Gia tri nho nhat trong mang la: %d\n",minNumber);
				break;
			case 5:
				printf("Nhap vi tri muon chen: ");
				scanf("%d",&pos);
				printf("Nhap gia tri muon chen: ");
				scanf("%d",&value);
				if(pos<0 || pos>size){
					printf("Vi tri khong hop le\n");
				}else{
					for(i = size;i>pos;i--){
						arr[i]=arr[i-1];
					}
					arr[pos]=value;
					size++;
				}
				break;
			case 6:
				printf("Nhap vao chi so phan tu can xoa:");
				do{
					scanf("%d",&indexDelete);
					if(indexDelete>=0 && indexDelete < size){
						printf("Chi so phan tu nam trong khoangr [0,%d], nhap lai !",size-1);
					}
				}while(1);
				break;
			case 7:
				break;
			case 8:
				break;
			case 9:
				break;
			case 10:
				break;
		}
	}while(1);
	return 0;
}
