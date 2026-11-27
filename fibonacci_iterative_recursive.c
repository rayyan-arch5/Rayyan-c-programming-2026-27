#include <stdio.h>
long long fibRecursive(int n) {
    if (n<=1) return n;
    return fibRecursive(n-1)+fibRecursive(n-2);
}
void fibIterative(int n) {
    long long a=0,b=1,next; int i;
    for(i=0;i<n;i++){ printf("%lld ",a); next=a+b; a=b; b=next; }
    putchar('\n');
}
int main(void) {
    int n,i;
    printf("Enter number of terms (0-40): ");
    if(scanf("%d",&n)!=1 || n<0 || n>40){puts("Enter a value from 0 to 40.");return 1;}
    printf("Iterative: "); fibIterative(n);
    printf("Recursive: "); for(i=0;i<n;i++) printf("%lld ",fibRecursive(i));
    putchar('\n'); return 0;
}
