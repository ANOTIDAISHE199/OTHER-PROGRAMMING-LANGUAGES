#include <stdio.h>
int main(){
    int num,rev=0,original_num,digit;
    printf("Enter an integer:");
    scanf("%d",&num);
    
    original_num=num;
    
    while(original_num!=0){
        digit=original_num%10;
        rev=rev*10+digit;
        original_num/=10;
    }
    
    if(rev==num)
        printf("%d is a palindrome.",num);
    else
        printf("%d is not a palindrome.",num);
    
    return 0;
}