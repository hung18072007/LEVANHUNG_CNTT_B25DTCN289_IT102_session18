#include<stdio.h>
void swap(int *input1,int *input2);
int main(){
	int number1;
	printf("Mpi ban nhap so thu nhat:");
	scanf("%d",&number1);
	int number2;
	printf("Moi ban nhap so thu hai:");
	scanf("%d",&number2);
	printf("So thu nhat =%d\n",number1);
	printf("So thu hai=%d\n",number2);
	printf("Mang sau khi cap nhat la:\n");
	swap(&number1,&number2);
	printf("So thu nhat =%d\n",number1);
	printf("So thu hai =%d\n",number2);
}
void swap(int *input1,int *input2){
	int temp=*input1;
	*input1=*input2;
	*input2=temp;
}

