#include<stdio.h>
void main()
{
int counter,num;
printf("Enter num");
scanf("%d",&num);
for(counter=1;counter<=20;counter++)
{
printf("%d*%d=%d\n",num,counter,num*counter);
}
}

