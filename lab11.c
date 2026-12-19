#include<stdio.h>
#include<stdlib.h>
#include<math.h>
int main()
{
float a,b,c,det,root1,root2,real,img;
printf("enter the coefficientes=");
scanf("%f%f%f",&a,&b,&c);
if(a==0)
{
printf("roots are not possible\n");
exit(0);
}
det=(b*b)-(4*a*c);
if(det>0)
{
printf("roots are real and distinct\n");
root1=((-b)+sqrt(det))/(2*a);
root2=((-b)-sqrt(det))/(2*a);
printf("root1=%f\n",root1);
printf("root2=%f\n",root2);
}
else if(det==0)
{
printf("roots are real and equal\n");
root1=(-b)/(2*a);
root2=(-b)/(2*a);
printf("root1=%f\n",root1);
printf("root2=%f\n",root2);
}
else
{
printf("roots are complex & imaginary\n");
real=(-b)/(2*a);
img=(sqrt(fabs(det)))/(2*a);
printf("root1=%f+i%f\n",real,img);
printf("root2=%f-i%f\n",real,img);
}
return 0;
}
