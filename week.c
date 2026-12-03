#include <stdio.h>
void main()
{
char num;
printf("Enter num:");
scanf("%c",&num);
switch(num)
{
case '1' :
          printf("The num is 1. MONDAY.");
          break;
case '2' :
          printf("The num is 2. TUESDAY.");
          break;
case '3' :
          printf("The num is 3. WEDNESDAY.");
          break;
case '4' :
          printf("The num is 4. THURSDAY.");
          break;
case '5' :
          printf("The num is 5. FRIDAY.");
          break;

case '6' :
          printf("The num is 6. SATURDAY.");
          break;
case '7':
         printf("The num is 7. SUNDAY.");
         break;

default:
       printf("Invalid DAY");
       break;
}
}