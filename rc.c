#include <stdio.h>
void main()
{
int row,n,m,column;
printf("Enter rows and columns");
scanf("%d%d",&n,&m);
for(row=1;row<=n;row++)
{
for(column=1;column<=m;column++)
{
printf("*");
}
printf("\n");
}
}

