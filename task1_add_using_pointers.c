#include <stdio.h>
int main(void) {
    int a,b,sum; int *p1=&a,*p2=&b;
    printf("Enter first number: ");if(scanf("%d",p1)!=1)return 1;
    printf("Enter second number: ");if(scanf("%d",p2)!=1)return 1;
    sum=*p1+*p2;
    printf("Value pointed by p1 = %d\nValue pointed by p2 = %d\nSum = %d\n",*p1,*p2,sum);
    return 0;
}
