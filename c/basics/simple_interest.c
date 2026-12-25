#include <stdio.h>
INT main(){int pri,rate,time;
float interest,total;

printf("enter principal amount:");
scanf("%d",&pri);

printf("enter rate of interest:");
scanf("%d",&rate);

printf("enter time period in years:");
scanf("%d",&time);

interest=(pri*rate*time)/100.0;
total=pri+interest;

printf("Simple Interest=%.2f\n",interest);
printf("Total amount=%.2f",total);

return 0;
    }