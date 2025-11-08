#include<stdio.h>
#include<math.h>
int main()
{
    int a,c;
    long long int b,d;
    scanf("%d %lld %d %lld",&a,&b,&c,&d);
    if(a==1&&c==1)
    printf("NO");
   else if(a>c&&b>=d)
    printf("YES");
    else if(a==c&&b>d)
    printf("YES");
    else if(a<c && b>d)
    printf("YES");
    else
    printf("NO");
    


    return 0;
}