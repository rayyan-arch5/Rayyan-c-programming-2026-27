#include <stdio.h>
int main(void) {
    char str[200]; int length=0;
    printf("Enter a string: ");
    if(!fgets(str,sizeof str,stdin))return 1;
    while(str[length]!='\0' && str[length]!='\n') length++;
    printf("Length of string = %d\n",length);
    return 0;
}
