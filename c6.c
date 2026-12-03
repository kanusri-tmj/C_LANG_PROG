#include<stdio.h>
void main()
{
char input='a';
printf("%e\n",input);
printf("%6c\n",'a');
printf("%6.0c\n",'a');
printf("%+6c\n",'a');
printf("%-6c\n",'a');
printf("%+06c\n",'a');
}