#include<stdio.h>
void upDate(int *arr,int *newValue,int *position);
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
    int pos;
    printf("Moi ban chon vi tri can cap nhat(tu 1 den n):");
    scanf("%d",&pos);
    int newValue;
    printf("Moi ban nhap gia tri moi:");
    scanf("%d",&newValue);
    upDate(arr,&newValue,&pos);
    printf("Mang sau khi cap nhat:\n");
    for(int i=0;i<n;i++){
    	printf("arr[%d]=%d\n",i,arr[i]);
	}
}
void upDate(int *arr,int *newValue,int *position){
	arr[*position]=*newValue;
}


