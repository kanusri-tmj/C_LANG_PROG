#include <stdio.h>
void main()
{
int dp,op,dper;
printf("Enter OP value");
scanf("%d",&op);
printf("Enter DPER value");
scanf("%d",&dper);
dp=op-((op*dper)/100);
printf("%d",dp);
}
