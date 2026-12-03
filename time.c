#include<stdio.h>
int main()
{
int total_seconds,minutes,hours,seconds;
printf("Enter the total seconds:");
scanf("%d",&total_seconds);
hours=total_seconds/3600;
minutes=(total_seconds%3600)/60;
seconds=total_seconds%60;
printf("%d hours(s) %d minute(s) %d second(s)",hours,minutes,seconds);
return 0;
}
