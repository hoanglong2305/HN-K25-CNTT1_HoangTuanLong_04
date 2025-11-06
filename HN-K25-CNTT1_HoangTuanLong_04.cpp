#include<stdio.h>
#include<stdlib.h>

int main(){
	int i,n;
	int arr[100];
	int choice;
	int avg,sum,max;
	int deleteValue;
	int newArr[i];
	int attemp;
	
	do{
		printf("*****************MENU******************\n");
		printf("\n1.Nhap so luong phan tu va gia tri tung phan tu cho mang.");
		printf("\n2.In ra gia tri cac phan tu trong mang");
		printf("\n3.In cac so lon hon gia tri trung binh cua cac phan tu trong mang");
		printf("\n4.In ra gia tri nho nhat cua cac phan tu trong mang");
		printf("\n5.Them moi mot phan tu vao dau mang");
		printf("\n6.Xoa phan tu tai mot vi tri cu the");
		printf("\n7.Sap xep mang theo thu tu tang dan");
		printf("\n8.Kiem tra su ton tai cua phan tu trong mang");
		printf("\n9.In ra cac phan tu xuat hien dung 2 lan trong mang");
		printf("\n10.In so lan xuat hien cua 1 phan tu");
		printf("\nLua chon cua ban: ");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				printf("Nhap vao so luong phan tu: ");
				scanf("%d",&n);
				if(arr[i]+n<100){
					for(i=0;i<n;i++){
						printf("arr[%d]= ",i);
						scanf("%d",&arr[i]);
					}
				}else{
					printf("so luong phan tu khong hop le\n");
				}
				break;
			case 2:
				printf("Cac gia tri cac phan tu trong mang la: \n");
				for(i=0;i<n;i++){
				printf("%d \t",arr[i]);
			}
				printf("\n");
				break;
			case 3:
				break;
			case 4:
				break;
			case 5:
				printf("Nhap gia tri muon them moi: ");
				scanf("%d",&newArr[i]);
				for(i=0;i<n;i++){
					arr[i] == newArr[i];
					printf("%d \t",arr[i]);
			}
				printf("%d \n",newArr[i]);
				break;
			case 6:
				break;
			case 7:
				break;
			case 8:
				break;
			case 9:
				break;
			case 10:
				printf("Yeu cau nguoi dung nhap gia tri muon xuat hien tan suat: ");
				scanf("%d",&attemp);
				break;
			default:
				printf("\nVui long nhap lai tu 1 - 10");
				printf("\n");
		}
	}while(1);
}
