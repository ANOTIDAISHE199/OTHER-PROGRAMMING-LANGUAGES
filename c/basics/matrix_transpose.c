#include <stdio.h>

//transpose of a matrix

int main () { int A[3][3], transpose_A[3][3],i,j;

printf("enter elements of matrix A:\n");
for(i=0;i<3;i++){
    for(j=0;j<3;j++){
        scanf("%d",&A[i][j]);
 }
}
for(i=0;i<3;i++){
    for(j=0;j<3;j++){
        transpose_A[j][i]=A[i][j];
 }
}
printf("transpose of matrix A is:\n");
for(i=0;i<3;i++){
    for(j=0;j<3;j++){
        printf("%d ",transpose_A[i][j]);
 }
 printf("\n");
}

return 0;

}