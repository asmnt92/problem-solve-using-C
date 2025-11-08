#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    long long int sum=(long long)n*(n+1)/2;
    printf("%lld",sum);
    return 0;
}
 // Given a number N
// . Print the summation of the numbers that is between 1 and N
//  (inclusive).