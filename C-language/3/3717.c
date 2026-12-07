#include <stdio.h>
int main(){
    int a[10]={6,2,5,5,4,5,6,3,7,6};
    int n;
    while(scanf("%d",&n)!=EOF){
        int x=0;
        do{
            x+=a[n%10];
            n/=10;
        }
        while(n>0);
        {
            printf("%d\n",x);
        }
    }
    return 0;
}