#include <stdio.h>
int main(void) {
    int a[10][10],b[10][10],sum[10][10],r,c,i,j;
    printf("Enter rows and columns (1-10): ");
    if(scanf("%d%d",&r,&c)!=2 || r<1 || r>10 || c<1 || c>10)return 1;
    puts("Enter first matrix:");
    for(i=0;i<r;i++)for(j=0;j<c;j++)scanf("%d",&a[i][j]);
    puts("Enter second matrix:");
    for(i=0;i<r;i++)for(j=0;j<c;j++)scanf("%d",&b[i][j]);
    puts("Sum of matrices:");
    for(i=0;i<r;i++){for(j=0;j<c;j++){sum[i][j]=a[i][j]+b[i][j];printf("%d\t",sum[i][j]);}putchar('\n');}
    return 0;
}
