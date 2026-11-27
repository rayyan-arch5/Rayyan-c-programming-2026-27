#include <stdio.h>
void counter(void) {
    static int count = 0;
    auto int temporary = 1;
    count++;
    printf("Call %d (temporary auto variable = %d)\n",count,temporary);
}
int main(void) {
    int i, totalCalls=5;
    for(i=0;i<totalCalls;i++) counter();
    printf("The function was called %d times.\n",totalCalls);
    return 0;
}
