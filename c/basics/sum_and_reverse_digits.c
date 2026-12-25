#include <stdio.h>
INT main(){int num,digit1,digit2,digit3,sum,rev;
printf("Enter a three digit number:");
scanf("%d",&num);

digit1=num/100;
digit2=(num/10)%10;
digit3=num%10;

sum=digit1+digit2+digit3;

rev=digit3*100+digit2*10+digit1;

printf("sum of digits=%d\n",sum);
printf("reversed number=%d",rev);

return 0;
}