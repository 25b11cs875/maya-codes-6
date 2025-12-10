#include<stdio.h>
int main()
{
	int m=10;
	int *n;
	n=&m;
	printf("the value of m is:%d\n",m);
    printf("the address of m is:%d\n",&m);
	printf("the value of n is:%d\n",n);
	printf("the address of m is:%d\n",m);
    printf("the value of n is:%d\n",*n);
    return 0;
	
}
