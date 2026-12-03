#include <stdio.h>
void main()
{
char colour;
printf("Enter colour");
scanf("%c",&colour);
switch(colour)
{
case 'r':
       printf("The light is RED. STOP.");
       break;
case 'y' :
          printf("The light is YELLOW. PREPARE TO STOP.");
          break;
case 'g' :
          printf("The light is GREEN. PROCEED.");
          break;
default:
       printf("Invalid colour");
       break;
}
}