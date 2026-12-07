#include <stdio.h>

int main(){
    long long N;
    int R;
    const char symbols[]="0123456789ABCDEF";

    while(scanf("%lld%d", &N, &R)==2){
        char result[32];
        int count=0;

        if(N<0){
            printf("-");
            N=-N;
        }

        do{
            int rest=N%R;
            result[count]=symbols[rest];
            count++;
            N/=R;
        }while(N>0);

        for(int i=count-1;i>=0;i--){
            printf("%c", result[i]);
        }
        printf("\n");
    }

    return 0;
}


#include <stdio.h>

int main(){
    long long n;
    int r;

    while(scanf("%lld%d", &n, &r)==2){
        int a[32], count=0;

        if(n<0){
            printf("-");
            n=-n;
        }

        do{
            a[count]=n%r;
            count++;
            n/=r;
        }while(n>0);

        for(int i=count-1;i>=0;i--){
            if(a[i]<10){
                printf("%d", a[i]);
            }
            else{
                printf("%c", 'A'+(a[i]-10));
            }
        }

        printf("\n");
    }

    return 0;
}