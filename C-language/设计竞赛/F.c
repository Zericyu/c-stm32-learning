#include <stdio.h>
int main(){
    int n;
    int a;
    int result[55];
    long long t=0;
    int leibao=0;
    long long dianqiu=1;

    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&a);
        result[i]=a;
    }

   for(int j=0;j<n;j++){
        long long kill=0;
        if(result[j]==1){
            kill+=8;
            dianqiu++;
            t+=kill;
            t+=3;
        }
        else if(result[j]==2){
            int dianqiu1=0;
            
            dianqiu1+=leibao;
            dianqiu+=leibao;
            leibao++;
            kill+=dianqiu1*8;
            t+=kill;
            t+=3;
        }
        else if(result[j]==3){
            long long dianqiu2=0;
            dianqiu2=dianqiu;
            kill+=dianqiu*8;
            dianqiu=dianqiu2+dianqiu;
            t+=kill;
            t+=3;
        }
    }

    printf("%lld",t);
    return 0;
}