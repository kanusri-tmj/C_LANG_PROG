#include<stdio.h>
void main()
{
int num, counter,factors;
printf("Enter No. ");
scanf("%d",&num);
factors=0;
for(counter=1;counter<=num;counter=counter+1)
{
if(num%counter==0)
{
factors=factors+1;
}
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