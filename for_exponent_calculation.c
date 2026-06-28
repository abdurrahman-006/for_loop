#include<stdio.h>

int main()
{
    int base, exp, result, i;
    printf("Input base and exp: ");
    scanf("%d %d", &base, &exp);

    for(result = 1, i = 1; i <= exp; i++){
        result *= base;
    }
    printf("%d", result);
    return 0;
}