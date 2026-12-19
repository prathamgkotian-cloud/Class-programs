#include <stdio.h>
int main()
{
int j1,j2,j3,longest;
printf("enter the j1=");
scanf("%d",&j1);
printf("enter the j2=");
scanf("%d",&j2);
printf("enter the j3=");
scanf("%d",&j3);
longest=j1;
if(j2>longest)
longest=j2;
if(j3>longest)
longest=j3;
printf("the longest distance is=%d",longest);
return 0;
}
