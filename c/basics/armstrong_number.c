#include <stdio.h>
int main(){int num,original_num,rem,n=0;
double result=0.0;

printf("Enter an integer:");
scanf("%d",&num);

original_num=num;

while(original_num!=0){
    original_num/=10;
    ++n;
}
original_num=num;

while(original_num!=0){
    rem=original_num%10;
    result+=pow(rem,n);
    original_num/=10;
}

if((int)result==num)
    printf("%d is an Armstrong number.",num);
else
    printf("%d is not an Armstrong number.",num);
return 0;}