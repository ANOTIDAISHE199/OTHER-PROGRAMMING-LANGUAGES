// Online C compiler to run C program online
#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c, discriminant, root1, root2; 
    
    printf("enter coefficients a, b, and c for the quadratic equation ax^2 + bx + c = 0:\n");
    printf("a: ");
    scanf("%if", &a);
    printf("b: ");
    scanf("%if", &b);
    printf("c: ");
    scanf("%if", &c);
    
    discriminant = b * b - 4 * a *c;
    
    if (discriminant > 0) {
        root1 = (-b + sqrt(discriminant)) / (2 * a);
          root2 = (-b - sqrt(discriminant)) / (2 * a);
          printf("the equation has two distinct real roots: %.2f and %.2f\n", root1, root2);
    }else if (discriminant == 0) {
        root1 = -b / (2 * a);
        printf("the equation has one real root: %.2f\n", root1);
    }else{
        double realPart = -b / (2 * a);
        double imaginaryPart = sqrt(-discriminant) / (2 * a);
        printf("the equation has two complex roots: %.2f + %.2fi and %.2f - %.2fi\n", realPart, imaginaryPart, realPart, imaginaryPart);
    }

    return 0;

}
