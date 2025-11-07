#include<stdio.h>
int main(){
	int n,arr[100],huy,temp,min,them,thiem,indexdelete,mid,indexmin;
	int sum =0;
	do{
		printf("1. nhap so luong phan tu va gia tri tung phan tu trong mang\n");
		printf("2. in ra cac gia tri phan tu trong mang\n");
		printf("3. tinh tong binh phuong cua tat ca cac phan tu\n");
		printf("4. in ra gia tri nho nhat cua cac phan tu trong mang\n");
		printf("5. them moi mot phan tu trong mang\n");
		printf("6. xoa phan tu tai mot vi tri cu the\n");
		printf("7. sap xep mang theo thu tu giam dan\n");
		printf("8. kiem tra su ton tai trong mang\n");
		printf("9. in ra cac phan tu xuat hien dung 1 lan trong mang\n");
		printf("10. cap nhat tat ca so am trong mang thanh so doi cua no\n");
		printf("nhap lua chon cua ban :");
		scanf("%d",&huy);
		
		switch(huy){
			case 1:
				printf("nhap so phan tu cua mang :");
				scanf("%d",&n);
				for(int i=0;i<n;i++){
					printf("phan tu arr[%d] :",i);
					scanf("%d",&arr[i]);
				}break;
			case 2:
				for(int i=0;i<n;i++){
					printf("phan tu arr[%d]=%d\n",i,arr[i]);
				}printf("\n");
				break;
			case 3:
				for(int i=0;i<n;i++){
					sum=sum+arr[i];
				}printf("tong cua tat ca cac phan tu trong mang la :%d",sum);
				printf("\n");
				break;
			case 4:
				min = arr[0];
				for(int i=0;i<n;i++){
					if(arr[i]<min);
					min =arr[0];
				}printf("gia tri nho nhat %d \n ",min);
				break;
			case 5:
				printf("phan tu muon them ");
				scanf("%d",&them);
				printf("vi tri muon them");
				scanf("%d",&thiem);
				for(int i=n;i>thiem;i--){
					arr[i]=arr[i-1];
				}n++;
				arr[them]=thiem;
				break;
			case 6:
				printf("vi tri muon xoa");
				scanf("%d",&indexdelete);
				for(int i=indexdelete;i<n;i++){
					arr[i]=arr[i+1];
				}n--;
				break;
			case 7:
				for(int i=0;i<n;i++){
					for(int j=0;j<n-i-1;j++){
						if(arr[j]>arr[j+1]);
						temp=arr[j];
						arr[j]=arr[j+1];
						arr[j+1]=temp;
			}
				}
				break;
			case 8:
				for(int i=0;i<n;i++){
					indexmin=1;
					for(int j=i+1;j<n;j++){
						if(arr[indexmin]>arr[j]){
							indexmin=j;
						}
					}temp=arr[indexmin];
					arr[indexmin]=arr[i];
					arr[i]=temp;
				}
				break;
			
			
		}
	}while(huy !=0);
	
	
	
	
	return 0;
}
