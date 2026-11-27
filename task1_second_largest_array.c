#include <stdio.h>
int main(void) {
    int a[100],n,i,largest,second;
    printf("Enter number of elements (2-100): ");
    if(scanf("%d",&n)!=1 || n<2 || n>100) return 1;
    for(i=0;i<n;i++){printf("a[%d] = ",i);if(scanf("%d",&a[i])!=1)return 1;}
    largest=second=0;
    { int haveLargest=0, haveSecond=0;
      for(i=0;i<n;i++) {
        if(!haveLargest || a[i]>largest){ if(haveLargest){second=largest;haveSecond=1;} largest=a[i];haveLargest=1; }
        else if(a[i]<largest && (!haveSecond || a[i]>second)){second=a[i];haveSecond=1;}
      }
      if(haveSecond) printf("Second largest distinct element = %d\n",second);
      else puts("No second distinct largest element exists.");
    }
    return 0;
}
