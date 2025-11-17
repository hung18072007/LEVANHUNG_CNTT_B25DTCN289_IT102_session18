#include<stdio.h>
int search(int *arrPtr,int n,int valueSearch);
int main(){
	int n;
	printf("Moi ban nhap so phan tu cua mang:");
	scanf("%d",&n);
	int arr[n];
	int *arrPtr=arr;
	for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", arrPtr+i);
    }
	printf("Cac phan tu trong mang: \n");
    for (int i = 0; i < n; i++){
    	printf("arr[%d]=%d \n",i,*(arrPtr+i));
    }
    printf("\n");
    int x;
    printf("Nhap gia tri can tim:\n");
    scanf("%d",&x);
    int kq=search(arrPtr,n,x);
    printf("Vi tri tim thay:%d",kq);
    
}
int search(int *arrPtr,int n,int valueSearch){
	for(int i=0;i<n;i++){
		if(*(arrPtr+i)==valueSearch){
			return i;
		} 
	}
	printf("Khong tim thay gia tri.\n");
}
