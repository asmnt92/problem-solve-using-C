#include<stdio.h>
int main()
{
    int a,b,r;
    char c;
    scanf("%d %c %d = %d",&a,&c,&b,&r);
    if(c=='+')
    {
        int p=a+b;
        if(p==r)
        printf("Yes");
        else
        printf("%d",p);
    }

     if(c=='-')
    {
        int m=a-b;
        if(m==r)
        printf("Yes");
        else
        printf("%d",m);
    }

     if(c=='*')
    {
        int as=a*b;
        if(as==r)
        printf("Yes");
        else
        printf("%d",as);
    }
    return 0;
}