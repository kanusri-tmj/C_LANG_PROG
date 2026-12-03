#include <stdio.h>
void main()
{
int num1,num2,counter,factor;
printf("enter starting number");
scanf("%d",&num1);
printf("enter the ending number");
scanf("%d",&num2);
for(counter=1;counter>=num1;counter=counter+1)
{
if(num2%=counter!=0)
{
factor=factor+1;
}
}
if(factor!=2)
{
printf("prime number");
}
else
{
printf("not a prime number");
}
}