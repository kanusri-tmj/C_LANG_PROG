#include<stdio.h>
#include<math.h>
void main()
{
int A,S,S1,S2,S3;
printf("Enter the S value");
scanf("%d",&S);
printf("Enter the S1 value");
scanf("%d",&S1);
printf("Enter the S2 value");
scanf("%d",&S2);
printf("Enter the S3 value");
scanf("%d",&S3);
A=(S*S-S1*S-S2*S-S3);
A=sqrt(A);
printf("%d",A);
}