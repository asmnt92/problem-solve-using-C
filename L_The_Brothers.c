#include<stdio.h>
#include<string.h>
int main()
{
    char f1[1001];
    char s1[1001];
    scanf("%s %s",&f1,&s1);
    char f2[1001];
    char s2[1001];
    scanf("%s %s",&f2,&s2);
    int len=strlen(s1),len2=strlen(s2);


    if(len>len2){


    int tem;
    int i=0;
while(s1[i]!='\0')
{

if(s1[i]==s2[i])
tem=1;
else
tem=0;

i++;
}
   (tem==1)?printf("ARE Brothers"):printf("NOT");
    
    }
  
    else{
          int tem;
    int i=0;
while(s2[i]!='\0')
{

if(s1[i]==s2[i])
tem=1;
else
tem=0;

i++;
}
   (tem==1)?printf("ARE Brothers"):printf("NOT");
    }

    return 0;
}