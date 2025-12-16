#include<stdio.h>
int main()
{
int age, balance;
printf(“Enter your age :");
scanf("%d",& age);
printf("\nEnter your balance :");
scanf("%d",&balance);
if(age<21) printf("\nNot eligible for ride (underage)");
else if(balance<200) printf("\nNot eligible (insufficient balance)");
else printf("\neligible for ride");
return 0;
}
