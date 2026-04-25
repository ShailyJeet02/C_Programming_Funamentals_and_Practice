#include <stdio.h>
#include <string.h>
#include <ctype.h>

void reverseWords(char str[]) {
    int len = strlen(str);
    int start, end;

    // First part: Reverse the entire string
    start = 0;
    end = len - 1;
    while (start < end) {
        char temp = str[start];
        str[start] = str[end];
        str[end] = temp;
        start++;
        end--;
    }

  
}

int main() {
    char str[50] ;
    printf("enter string: ");
    fgets(str,50,stdin);
    //Remove new line added by fgets
    str[strcspn(str,"\n")]='\0';
    reverseWords(str);
    printf("Reversed words:\"%s\"", str);
    return 0;
}