#include<stdio.h>
int main()
{
int n,a,b,c,sum,rev;
scanf("%d",&n);
a=n/100;
b=(n/10)%10;
c=n%10;
sum=a+b+c;
rev=(c*100)+(b*10)+a;
printf("sum is : %d",sum);
printf("\nreverse is : %d",rev);
return 0;
}
