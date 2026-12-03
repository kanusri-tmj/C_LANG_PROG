#include<stdio.h>
void main()
{
int num, counter;
printf("Enter No. of * to be printed:");
scanf("%d",&num);
counter=1;
while(counter<=num)
{
printf("%d",counter);
counter=counter+1;
}
}
