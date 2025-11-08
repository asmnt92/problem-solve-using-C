#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int year=n/365;
    n=n%365;
    int month=n/30;
    int day=n%30;
    printf("%d years\n",year);
     printf("%d months\n",month);
      printf("%d days",day);
    return 0;
}