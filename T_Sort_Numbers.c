#include<stdio.h>
int main()
{
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    int max,min,mid;
// maximum number ar jnne

    if(a>=b&&a>=c)
    max=a;
    else if(b>=a&&b>=c)
    max=b;
    else 
    max=c;
//minimun number ar jnne
    if(a<=b&&a<=c)
    min=a;
    else if(b<=a&&b<=c)
    min=b;
    else
    min=c;

    //mid number ber krar jnne

    if(a<=max&&a>=min)
    mid=a;
    else if(b<=max&&b>=min)
    mid=b;
    else
    mid=c;
    printf("%d\n",min);
    printf("%d\n",mid);
    printf("%d\n\n",max);
    printf("%d\n",a);
    printf("%d\n",b);
    printf("%d\n",c);

    return 0;
}