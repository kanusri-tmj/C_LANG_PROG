#include <stdio.h>
void main()
{
int counter,num1,num2,n,num,num3;
printf("Enter num");
scanf("%d",&num);
num1=0;
num2=1;
if(n==1)
{
printf("%d",num1);
}
else if(n==2)
{
printf("%d%d\n",num1,num2);
}
else
{
printf("%d%d%d\n",num1,num2);
for(counter=3;counter<=n;counter+1)
{
num3=num1+num2;
printf("%d",num3);
num1=num2;
num2=num3;
}
}
}
