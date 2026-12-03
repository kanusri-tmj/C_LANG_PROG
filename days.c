#include <stdio.h>
void main()
{
int month;
printf("Enter month");
scanf("%d",&month);
switch(month)
{
case 1:
        printf("The month  31.is JANUARY.");
        break;
case 2:
        printf("The month 28/29.is FEBRUARY.");
        break;
case 3:
        printf("The month 31.is MARCH.");
        break;
case 4:
        printf("The month 30.is APRIL.");
        break;
case 5:
        printf("The month 31.is MAY.");
        break;
case 6:
        printf("The month 30.is JUNE."); 
        break;
case 7:
        printf("The month 31.is JULY.");
        break;
case 8: 
        printf("The month 31.is AUGUST.");
        break;
case 9:
        printf("The month is 30.is SEPTEMBER");
        break;
case 10:
        printf("The month is 31.is OCTOBER");
        break;
case 11:
        printf("The month is 30.is NOVEMBER");
        break;
case 12:
        printf("The month is 31.is DECEMBER");
        break;
default:
        printf("Invalid month");
        break;
}
}