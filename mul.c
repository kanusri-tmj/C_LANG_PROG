#include<stdio.h>
void main()
{
int num,count,mul;
printf("Enter No. ");
scanf("%d",&num);
count=1;
mul=1;
while(count<=num)
{
mul=mul*count;
count=count+1;
}
printf("factorial=%d",mul);
}
