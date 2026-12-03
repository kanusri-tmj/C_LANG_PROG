#include<stdio.h>
void main()
{
int S,L,W,H;
printf("Enter the L value");
scanf("%d",&L);
printf("Enter the W value");
scanf("%d",&W);
printf("Enter the H value");
scanf("%d",&H);
S=2*(L*W+L*H+W*H);
printf("%d",S);
}