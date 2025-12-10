#include<stdio.h>
int main()
{
	int a = 12;
	int *p;
	int **ptr;
	p = &a;
	 pp=&p;
	printf("the pointer of p is %d\n",p);
	printf("the pointer of p is %d\n",pp);
	printf("the value of p is %d\n",*p);
	printf("the pointer of p is %d\n",**pp);
	return 0;
		   
}

