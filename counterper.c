#include<stdio.h>
void main()
{
int num, counter;
printf("Enter No. of even numbers to be printed:");
scanf("%d",&num);
counter=1;
while(counter<=num)
{
if(num%counter==0)
{
printf("%d\n",counter);
}
counter=counter+1;
}
}
