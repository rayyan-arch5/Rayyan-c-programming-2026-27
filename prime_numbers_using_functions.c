#include <stdio.h>
int isPrime(int n) {
    int i;
    if (n < 2) return 0;
    for (i=2; i<=n/i; i++) if (n%i==0) return 0;
    return 1;
}
void printPrimes(int low, int high) {
    int n, count=0;
    for(n=low;n<=high;n++) if(isPrime(n)) { printf("%d ",n); count++; }
    printf("\nTotal prime numbers found = %d\n",count);
}
int main(void) {
    int a,b,temp;
    printf("Enter lower number: "); if(scanf("%d",&a)!=1) return 1;
    printf("Enter upper number: "); if(scanf("%d",&b)!=1) return 1;
    if(a>b){temp=a;a=b;b=temp;}
    printf("Prime numbers between %d and %d are:\n",a,b); printPrimes(a,b);
    return 0;
}
