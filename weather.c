#include<stdio.h>
void main()
{
int t;
printf("Enter t value");
scanf("%d",&t);
if(t<0)
{
printf("It is freezing weather");
}
if((t>=0)&&(t<=10))
{
printf("It is very cold weather");
}
if((t>=10)&&(t<=20))
{
printf("It is cold weather");
}
if((t>=20)&&(t<=30))
{
printf("It is normal in temperature");
}
if((t>=30)&&(t<=40))
{
printf("It is hot");
}
if(t>=40)
{
printf("It is very hot");
}
}