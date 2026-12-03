#include <stdio.h>
void main()
{
int amount,note2000,note500,note200,note100,note,cash,n;
printf("Enter amount value");
scanf("%d",&amount);
if(amount>=2000)
{
note2000=amount/2000;
cash=note2000*2000;
amount=amount-cash;
printf("no of 2000:%d\n",note2000);
}
if(amount>=500)
{
note500=amount/500;
cash=note500*500;
amount=amount-cash;
printf("no of 500:%d\n",note500);
}
if(amount>=200)
{
note200=amount/200;
cash=note200*200;
amount=amount-cash;
printf("no of 200:%d\n",note200);
}
if(amount>=100)
{
note100=amount/100;
cash=note100*100;
amount=amount-cash;
printf("no of 100:%d\n",note100);
}
}




