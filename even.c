#include <stdio.h>
void main()
{
int num,counter;
printf("enter the n value");
scanf("%d",&num);
for(counter=1;counter<=num;counter=counter+1)
{
	if(counter%2==0)
	{
	printf("%d\n",counter);
	}
}
}