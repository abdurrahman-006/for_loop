#include<stdio.h>
int main()
{
    int N, interval, term, sum;
    printf("input the number of N: ");
    scanf("%d", &N);
    for(term = 1, interval = 2, sum = 0; term <= N; term += interval)
    {
        sum += term; 
    }
    printf("result is: %d", sum);
    return 0;
}

/*
#include<stdio.h>
int main()
{
    int N, interval, term, sum;
    printf("input the number of N: ");
    scanf("%d", &N);
    for(term = 4, interval = 3, sum = 0; term <= N; term += interval)
    {
        sum += term; 
    }
    printf("result is: %d", sum);
    return 0;
}
*/