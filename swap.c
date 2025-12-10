#include <stdio.h>

void swap(int *a, int *b);

int main() 
{
    int a, b;
    printf("enter a,b values: ");
    scanf("%d%d", &a, &b);

    printf("before swapping: a=%d, b=%d\n", a, b);

    swap(&a, &b);

    printf("after swapping in main: a=%d, b=%d\n", a, b);

    return 0;
}

void swap (int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;

    printf("after swapping in swap function: a=%d, b=%d\n", *a, *b);
}

