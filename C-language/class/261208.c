//第一题：
#include <stdio.h>

int Min(int a,int b){
    if(a<b){
        return a;
    }
    else{
        return b;
    }
}

int Max(int a,int b){
    if(a>b){
        return a;
    }
    else{
        return b;
    }
}

//第二题：
int Abs(int x){
    if(x<0){
        return -x;
    }
    return x;
}

//第三题：
#include <stdio.h>

int Prime(int n){
    for(int i=2;i*i<=n;i++){
        if(n%i==0){
            return 0;
        }
    }

    return 1;
}

//第四题：
#include <stdio.h>
int Judge(int n){
    int a=n/100;
    int b=n/10%10;
    int c=n%10;

    if(a!=b && a!=c && b!=c){
        return 0;
    }
    for(int i=10;i*i<=n;i++){
        if(i*i==n){
            return 1;
        }
    }

    return 0;
}

//第五题：
/*#include <stdio.h>
 int a,b;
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
    scanf("%d",&m);
    for(int i=0;i<m;i++){
       
        scanf("%d%d",&a,&b);

    }
     for(int i=0;i<m;i++){
        
        if(a!=b && sumsum(a)==b && sumsum(b)==a ){
            printf("YES\n");
        }
        else{
            printf("NO\n");
        }
     }
    return 0;
}*/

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