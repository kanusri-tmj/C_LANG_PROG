#include<stdio.h>
void main()
{ 
int a,b,c,average;                       	
printf("enter three students marks");
scanf("%d%d%d",&a ,&b, &c);
average=a+b+c/3;
printf("average:%d",average);
if(average<50)
{
printf("the student is fail");
}
else if(average<65)
{
printf("the student is passed");
}
else if(average<75)
{
printf("the student grade is good");
}
else if(average<85)
{
printf("the student grade is very good");
}
else if(average>=85)
{
printf("the student grade is excellent");
}
}  '