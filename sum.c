#include<stdio.h>
void main()
{
int num,count,sum;
printf("Enter No. ");
scanf("%d",&num);
count=1;
sum=0;
while(count<=num)
{
sum=sum+count;
count=count+1;
}
printf("Sum=%d",sum);
}
