#include<stdio.h>
int main()

{
    int a, b, c, d, e, max;
    printf("Enter five numbers: ");
    scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);

    max = a;  // assume first number is largest

    if(b > max) max = b;
    if(c > max) max = c;
    if(d > max) max = d;
    if(e > max) max = e;

    printf("Largest number = %d", max);
    return 0;
}

