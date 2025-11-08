#include<stdio.h>
int main()
{
    int t;//test case number
    scanf("%d",&t);
    for(int i=1;i<=t;i++)
    {
        int n;
        scanf("%d",&n);
        long long int fact =1;
        if(n==0)
        {
            printf("%d\n",1);
        }
        else{
            
            for(int j=1;j<=n;j++)
            {
                fact*=j;    
            }
            printf("%lld\n",fact);
        }
        
    }
    return 0;
}