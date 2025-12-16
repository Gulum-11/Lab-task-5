#include<stdio.h>
int main()
{
int t,d,base;
printf("Please enter ride type:\n 1 = Economy \n 2 =
Business \n 3 = Luxury\n");
scanf("%d",&t);
printf("Please enter type of distance \n 1 = short \n 2 =
long \n");
scanf("%d",&d);
switch(t)
{
case 1:
{ switch(d){

case 1:
base=100;
break;
case 2:
base=300;
break;
default:
printf("enter a valid option");}}
break;

case 2:

{ switch(d){

case 1:
base=100;
break;
case 2:
base=300;
break;
default:
printf("enter a valid option");}}
break;
case 3:
{ switch(d){
case 1:
base=100;
break;
case 2:
base=300;
break;
default:
printf("enter a valid option");}}
break;
default:
printf("enter a valid option");
}printf("fare is %d",base);
return 0;}
