#include<stdio.h>
int main()
{
    long long int n,m;
    scanf("%lld %lld",&n,&m);
    int ldn=n%10;
    int ldm=m%10;
    printf("%d",ldn+ldm);
    return 0;
}

// Given two numbers N and M. Print the summation of their last digits