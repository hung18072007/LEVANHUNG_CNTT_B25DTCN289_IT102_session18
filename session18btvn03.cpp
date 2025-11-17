#include<stdio.h>
int total(int *num1,int *num2);
int main(){
	int number1;
	printf("Mpi ban nhap so thu nhat:");
	scanf("%d",&number1);
	int number2;
	printf("Moi ban nhap so thu hai:");
	scanf("%d",&number2);
	printf("So thu nhat =%d\n",number1);
	printf("So thu hai=%d\n",number2);
	total(&number1,&number2);
}
int total(int *num1,int *num2){
	int tong=*num1+*num2;
	printf("Tong cua hai so =%d",tong);
}
