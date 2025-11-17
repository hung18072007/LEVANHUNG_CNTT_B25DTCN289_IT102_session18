#include<stdio.h>

int main(){
	int long number=5;
	int long *numberPtr=&number;
	printf("Dia chi cua  bien =%lu\n",&number);
	printf("Dia chi cua bien =%lu\n",numberPtr);
}

