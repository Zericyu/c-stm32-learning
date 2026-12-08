#include <stdio.h>

int sumsum(int x){
    if(x<=1){
        return 0;
    }

    int sum=1;
    for(int i=2;i*i<=x;i++){
        if(x%i==0){
            int other=x/i;
            sum+=i;

            if(other!=i){
                sum+=other;
            }
        }
    }

    return sum;
}

int main(){
    int m;
    scanf("%d", &m);

    for(int i=0;i<m;i++){
        int a, b;
        scanf("%d%d", &a, &b);

        if(a!=b && sumsum(a)==b && sumsum(b)==a){
            printf("YES\n");
        }
        else{
            printf("NO\n");
        }
    }

    return 0;
}

//第六题：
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