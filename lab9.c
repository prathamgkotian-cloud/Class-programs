#include<stdio.h>
int main()
{
int a[50],n,i,j,temp;
printf("enter the number of elements");
scanf("%d",&n);


printf("enter the elements");
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
for(i=1;i<n-1;i++)
{
for(j=0;j<n-1;j++)
{
if(a[j]>a[j+1])
{
temp=a[j];
a[j]=a[j+1];
a[j+1]=temp;
}
}
}
printf("enter the sorted elements");
for(i=0;i<n;i++)
{
printf("%d\t",a[i]);
}
}

