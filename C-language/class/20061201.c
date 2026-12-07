//第二题
#include <stdio.h>


int main(){
    char str[100001];
    while(gets(str)){
        int zimu=0,shuzi=0,kongge=0,other=0;
        for(int i=0;str[i];i++){
           if(str[i]>='A' && str[i]<='Z' ||str[i]>='a' && str[i]<='z'){
            zimu++;
           }
           else if(str[i]>='0' && str[i]<='9'){
            shuzi++;
           }
           else if(str[i]==' '){
            kongge++;
           }
           else{
            other++;
           }
        }
        printf("%d %d %d %d\n",zimu,shuzi,kongge,other);
    }
    return 0;
}