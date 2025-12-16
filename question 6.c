#include<stdio.h>
int main()
{ int d,r;
printf("enter the driver distance:");
scanf("%d",&d);
printf("enter driver's rating on the scale of 1-5 :");
scanf("%d",&r);
if(r>= 4&&d<=5) printf("Top driver nearby");
else if (r>=3&&d<=10) printf("Average driver assigned");
else printf("no suitable driver available");
return 0;}
