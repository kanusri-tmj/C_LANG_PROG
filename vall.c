#include <stdio.h>
void main()
{
int val,row,n,column;
printf("Enter rows and columns");
scanf("%d",&n);
val=1;
for(row=1;row<=n;row++)
{
for(column=1;column<=row;column++)
{
printf("%d",val);
val++;
}
printf("\n");
}
}

