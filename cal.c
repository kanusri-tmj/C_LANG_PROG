#include <stdio.h>
void main()
{
int num1,num2;
char opr;
printf("Enter operation");
scanf("%d%c%d",&num1,&opr,&num2);
switch(opr)
{
case'+':
printf("sum=%d",(num1+num2));
break;
case'*':
printf("mul=%d",(num1*num2));
break;
case'-':
printf("sub=%d",(num1-num2));
break;
case'/':
printf("div=%d",(num1/num2));
break;
default:
printf("wrong input");
}
}