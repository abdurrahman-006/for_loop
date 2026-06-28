// Fibonacci series

#include<stdio.h>

int main()
{
    int x = 0, y = 1, next, i;
    printf("Fibonacci series is: ");
    
    for(i = 0; i <= 30; i++)
    {
        printf("%d ", x, y, next);
        next = x + y;
        x = y;
        y = next;
    }
    return 0;
}