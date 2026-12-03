#include<stdio.h>
void main()
{
int counter,num;
printf("Enter num");
scanf("%d",&num);
for(counter=1;counter<=num;counter++)
{
if(counter==3)
{
continue;
}
printf("%d",counter);
}
printf("**");
}

d