#include<stdio.h>
void main()
{
int n,i,temp,rev=0,rem;
printf("enter the number");
scanf("%d",&n);
temp=n;
while(n!=0)
{
rem=n%10;
rev=rev*10+rem;
n=n/10;
}
if(temp==rev)
{
printf("the number is palindrom");
}
else
{
printf("the number is not palindrom");
}
}
