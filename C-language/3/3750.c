#include <stdio.h>

int main(){
    int n, m;
    static int a[1000001];

    scanf("%d%d", &n, &m);

    for(int i=1;i<=n;i++){
        scanf("%d", &a[i]);
    }

    for(int i=0;i<m;i++){
        int x;
        scanf("%d", &x);

        int left=1, right=n, ans=0;

        while(left<=right){
            int mid=(left+right)/2;

            if(a[mid]<x){
                left=mid+1;
            }
            else{
                if(a[mid]==x){
                    ans=mid;
                }
                right=mid-1;
            }
        }

        if(ans==0){
            printf("None\n");
        }
        else{
            printf("%d\n", ans);
        }
    }

    return 0;

    
}