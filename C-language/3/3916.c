#include <stdio.h>

int main(){
    int t;
    scanf("%d", &t);

    for(int i=0;i<t;i++){
        int n;
        scanf("%d", &n);

        int mod=10;
        while(n>=mod){
            mod*=10;
        }

        if(n*n%mod==n){
            printf("Yes\n");
        }
        else{
            printf("No\n");
        }
    }

    return 0;
}