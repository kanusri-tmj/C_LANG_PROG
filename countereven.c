#include<stdio.h>
void main()
{
int num, counter;
printf("Enter No. of even numbers to be printed:");
scanf("%d",&num);
counter=1;
while(counter<=num)
{
if(counter%2!=0)
{
printf("%d\n",counter);
}
counter=counter+1;
}
}
