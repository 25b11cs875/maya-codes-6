#include<stdio.h>
int main ()
{
    int n,a=0,b=1,t;
    scanf("%d",&n);
    while (n!=0)
    {
        if(a>=n)
        {t=a;
        break;}
        if(b>=n)
        {t=b;
        break;}
        a=a+b;
        b=a+b;
    }
    if(t==n)
    {printf("True");}
    else
    {printf("False");}
    
}
