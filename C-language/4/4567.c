#include <stdio.h>
#include <string.h>

int main(){
    char str[81];
    scanf("%80s", str);

    int len=strlen(str);

    while (len>0 && str[len-1]=='*'){
        len--;
    }

    str[len]='\0';
    printf("%s\n", str);

    return 0;
}