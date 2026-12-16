#include<stdio.h>
void main()
{
int a[20][20],m,n,i,j;
printf("enter the no rows and column of matrix\n");
scanf("%d%d",&m,&n);
printf("enter the elements of matrix\n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
scanf("%d",&a[i][j]);
}
}
printf("matrix a is\n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
printf("%d\t",a[i][j]);
}
printf("\n");
}
printf("the diagonal elements are\n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
if(i==j)
{
printf("%d",a[i][j]);
}
}
printf("\n");
}
}
