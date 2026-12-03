#include <stdio.h>
void main()
{
int row,n,column;
printf("Enter rows and columns");
scanf("%d",&n);
for(row=1;row<=n;row++)
{
for(column=1;column<=n-row+1;column++)
{
printf("*");
}
printf("\n");
}
}

