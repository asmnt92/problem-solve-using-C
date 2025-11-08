#include<stdio.h>
int main()
{
    int A,B,C,D;
    scanf("%d %d %d %d",&A,&B,&C,&D);
    long long int AB=(long long)A*B-(long long)C*D;
    // long long int CD=(long long)C*D;
    // long long int Difference=AB-CD;
    printf("Difference = %lld",AB);;
    return 0;
}