#include <stdio.h>

 int d(long long x){
        int sum=0;

        while(x>0){
            sum+=x%10;
            x/=10;
        }
        return sum;
    }

int main(){
    int n;
    long long str[100];

    while(scanf("%d",&n)==1){
        if(n==0){
            break;
        }
        for(int i=0;i<n;i++){
            scanf("%lld",&str[i]);
        }
        for(int end=n-1;end>0;end--){
            for(int i=0;i<end;i++){
                if(d(str[i])>d(str[i+1])){
                    long long t=str[i];
                    str[i]=str[i+1];
                    str[i+1]=t;
                }
            }
        }
        for(int i=0;i<n;i++){
            if(i>0){
                printf(" ");
            }
            printf("%lld",str[i]);
        }
        printf("\n");
    }

   return 0;

}