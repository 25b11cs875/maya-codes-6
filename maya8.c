#include<stdio.h>
int main ()
{
    int m,n,i,c,x;
    scanf("%d%d",&m,&n);
    i=m;
    while (i<=n)
    {
        x=i%3;
        if(x==0)
        {c++;}
        i++;
    }
    printf("%d",c);
}
