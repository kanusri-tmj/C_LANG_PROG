#include <stdio.h>
void main()
{
char grade;
printf("Enter garde");
scanf("%c",&grade);
switch(grade)
{
case 'e':
       printf("The grade is E. EXCELLENT.");
       break;
case 'v' :
          printf("The grade is V. VERY GOOD.");
          break;
case 'g' :
          printf("The grade is G. GOOD.");
          break;
case 'a' :
          printf("The grade is A. AVERAGE.");
          break;
case 'f' :
          printf("The grade is F. FAIL.");
          break;
default:
       printf("Invalid grade");
       break;
}
}