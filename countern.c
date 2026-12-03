#include<stdio.h>
void main()
{
int num, counter;
printf("Enter No. of * to be printed:");
scanf("%d",&num);
counter=1;
while(counter<=num)
{
if(counter%2==0)
{
printf("%d\n",counter+1);
}
counter=counter+1;
}
}
