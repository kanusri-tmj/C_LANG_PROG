#include<stdio.h>
void main()
{
int num, counter,factors;
printf("Enter No. ");
scanf("%d",&num);
counter=1;factors=0;
while(counter<=num)
{
if(num%counter==0)
{
factors=factors+1;
}
counter=counter+1;
}
if(factors==2)
{
printf("prime number");
}
else
{
printf("Not a prime number");
}
}
