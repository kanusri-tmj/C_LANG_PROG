#include <stdio.h>
void main()
{
char charecter;
printf("Enter charecter");
scanf("%c",&charecter);
switch(charecter)
{
case 'a':
         printf("The a.is vowel.");
         break;
case 'e':
         printf("The e.is vowel.");
         break;
case 'i':
         printf("The i.is vowel.");
         break;
case 'o':
         printf("The o.is vowel.");
         break;
case 'u':
         printf("The u.is vowel.");
         break;
default:
        printf("consonent");
        break;
}
}