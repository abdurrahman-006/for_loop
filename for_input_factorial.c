#include<stdio.h>

int main()
{
    int i, a, fac;
    printf("Enter a int number: ");
    scanf("%d", &a);

    for(i = 1, fac = 1; i <= a; i++){
        fac *= i;
    }
    printf("factorial is:%d", fac);
    return 0;
}

