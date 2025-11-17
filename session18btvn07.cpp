#include<stdio.h>
int arrange(int *arrPtr,int n);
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
    arrange(arrPtr,n);
    printf("Mang sau khi sap xep tang dan:\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = %d\n", i, *(arrPtr + i));
    }
}
int arrange(int *arrPtr,int n){
	for (int i = 0; i < n - 1; i++) {
		for (int j = 0; j < n - i - 1; j++) {
            if (*(arrPtr + j) > *(arrPtr + j + 1)) {
                int temp = *(arrPtr + j);
                *(arrPtr + j) = *(arrPtr + j + 1);
                *(arrPtr + j + 1) = temp;
            }
        }
    }
    printf("Mang da duoc sap xep tang dan.\n");
}

