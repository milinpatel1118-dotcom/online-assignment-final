#include <stdio.h>
int main() 
{
    int num, n, sum = 0, fact, i, d;
    printf("Enter a number: ");
    scanf("%d", &num);


    n = num;
    while(n > 0) {
        d = n % 10;
        fact = 1;
        for(i = 1; i <= d; i++) fact *= i;
        sum += fact;
        n /= 10;
    }


    if(sum == num)
        printf("Strong number\n");
    else
        printf("Not a strong number\n");


    return 0;
}

