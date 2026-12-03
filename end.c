#include <stdio.h>
void main()
{
int num,counter,factor;
printf("enter starting number");
scanf("%d",&num);
printf("enter the ending number");
scanf("%d",&num);
for(counter=1;counter>=num;counter=counter+1)
{
if(num%=counter==0)
{
factor=factor+1;
}
}
if(factor==2)
{
printf("prime number");
}
else
{
printf("not a prime number");
}
}