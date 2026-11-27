#include <stdio.h>
int main(void) {
    int arr[50],n,i,*ptr=arr;
    printf("Enter number of elements (1-50): ");if(scanf("%d",&n)!=1||n<1||n>50)return 1;
    printf("Enter %d elements: ",n);for(i=0;i<n;i++)if(scanf("%d",ptr+i)!=1)return 1;
    printf("Array in reverse order: ");for(i=n-1;i>=0;i--)printf("%d ",*(ptr+i));
    putchar('\n');return 0;
}
