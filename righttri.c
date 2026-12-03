#include <stdio.h>
void main()
{
int row,n,column;
printf("Enter rows and columns");
scanf("%d",&n);
for(row=1;row<=n;row++)
{
for(column=1;column<=row;column++)
{
printf("*");
}
printf("\n");
}
}

