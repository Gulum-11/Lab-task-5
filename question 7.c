#include <stdio.h>
#include <math.h>
int main()
{
int age,balance,t,di,pt,r,d,ra;
float multi,fare;
printf("Enter your age :");
scanf("%d",&age);
printf("\nEnter your balance :");
scanf("%d",&balance);
printf("\nEnter ride type:\n 1 = Economy \n 2 = Business \n 3 = Luxury\n");
scanf("%d",&t);
printf("\nEnter the distance you want to travel ");
scanf("%d",&d);
printf("\nEnter the number of points:");
scanf("%d",&pt);
printf("\nEnter number of ride requests in the area: ");
scanf("%d", &r);
printf("\nEnter the driver distance:");
scanf("%d",&di);
printf("\nEnter driver's rating on the scale of 1-5 :");
scanf("%d",&ra);
if(age<21)
printf("\nNot eligible for ride (underage)");
else if(balance<200)
printf("\nNot eligible (insufficient balance)");
else{
switch(t) {

case 1:
{fare=di*50;}
break;
case 2:
{fare=di*100;}
break;
case 3:
{fare=di*200;}
break;
default:
printf("Enter a valid option");}
multi=sqrt(r)/2.0;
if (multi>3)
{ multi=3;}
fare=fare*multi;
printf("\n\teligibilty status: you are eligible");
if(ra>= 4&&d<=5)
printf("\n\tDriver status : Top driver nearby");
else if (ra>=3&&d<=10)
printf("\n\tDriver status :Average driver
assigned");
else
printf("\n\tDriver status : no suitable driver
available");
(pt>1000)?fare=fare*0.80:fare=fare*0.95;
printf("\n\tFinal Fare :%.2f",fare);}
return 0;}
