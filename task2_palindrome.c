#include <stdio.h>
#include <ctype.h>
#include <string.h>
int main(void) {
    char s[200]; int left=0,right;
    printf("Enter a string: "); if(!fgets(s,sizeof s,stdin))return 1;
    right=(int)strlen(s)-1; if(right>=0 && s[right]=='\n')s[right--]='\0';
    while(left<right){while(left<right && !isalnum((unsigned char)s[left]))left++;while(left<right && !isalnum((unsigned char)s[right]))right--;if(tolower((unsigned char)s[left])!=tolower((unsigned char)s[right]))break;left++;right--;}
    puts(left>=right?"Palindrome":"Not a palindrome"); return 0;
}
