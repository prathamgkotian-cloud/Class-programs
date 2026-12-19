#include<stdio.h>
#include<math.h>
void main()
{
int x1,y1,x2,y2,list,answer;
printf("enter the value for x1=");
scanf("%d",&x1);
printf("enter the value for y1=");
scanf("%d",&y1);
printf("enter the value for x2=");
scanf("%d",&x2);
printf("enter the value for y2=");
scanf("%d",&y2);
list=((x2-x1)*(x2-x1))+((y2-y1)*(y2-y1));
answer=sqrt(list);
printf("answer of x1,y1,x2,y2 is=%d",answer);
}
