#include<stdio.h>
#include<string.h>
void main()
{
char a[50],firstname[1000],initial[1000],name[1000];
int i=0,j=0,len=0,limit;
printf("enter the first name\n");
scanf("%s",firstname);
printf("enter the initial\n");
scanf("%s",initial);
printf("enter the limit\n");
scanf("%d",&limit);

while(firstname[i]='\0')
{
name [i]=firstname[i];
i++;
}
firstname[i]=' ';
i++;

while(initial[j]!='\0')
{
name[i]=initial[j];
i++;
j++;
}
name[i]='\0';


while(name[len]!='\0')
{
len++;
}
printf("combined name;%s",name);
printf("the length of name:%d",len);
if(len<=limit)
printf("name fits to the wrist band");
else
printf("does not fits");
}
