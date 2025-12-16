#include<stdio.h>
#include<math.h>
int main ()
{ int d, t,r;
float fare,multi;
printf("Enter the distance in km: \n");
scanf("%d",&d);
printf("Enter ride type:\n 1 = Economy \n 2 = Business \n 3 = Luxury\n");
scanf("%d",&t);
printf("Enter number of ride requests in the area: ");
scanf("%d", &r);
multi=sqrt(r)/2.0;
if (multi>3) {
multi=3;}
switch(t)
{case 1:{
fare=d*50;}
break;
case 2:{
fare=d*100;}
break;
case 3:{
fare=d*200;}
break;
default:
printf("enter a valid option");}
fare=fare*multi;
printf("total fare is %.2f",fare);
return 0;}
