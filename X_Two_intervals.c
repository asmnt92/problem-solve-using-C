#include<stdio.h>
int main()
{
    int a,b,c,d;
    scanf("%d %d %d %d",&a,&b,&c,&d);

    if(b>=c){
    if(c>a&&b<d)
    printf("%d %d",c,b);
    else if(c>a&&b>d)
      printf("%d %d",c,d);
    else if(a>c&&b>d)
        printf("%d %d",d,a);
    else if(a>c&&b<d)
      printf("%d %d",b,a);   

      else 
      printf("-1");
    }
    else
    printf("-1");
    
    
    return 0;
}