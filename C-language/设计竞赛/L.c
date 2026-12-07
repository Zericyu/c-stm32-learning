#include <stdio.h>
#include <limits.h>

int main() {
    int T;
    scanf("%d", &T);

    while (T--) {
        int n, k;
        scanf("%d%d", &n, &k);

        long long h[2005];

        for (int i=0;i < n;i++) {
            scanf("%lld", &h[i]);
        }

    
        for (int i=0; i < n-1; i++) {
            for (int j=0; j < n-1-i; j++) {
                if (h[j] > h[j+1]) {
                    long long temp=h[j];
                    h[j]=h[j+1];
                    h[j+1] =temp;
                }
            }
        }

        long long ans=LLONG_MAX;

        for (int i=0;i<=n-k;i++) {

            long long target=h[i+k-1];
            long long cost=0;

            for (int j=i;j<i+k;j++) {
                cost+=target-h[j];
            }

            if (cost<ans){
                ans=cost;
            }
        }

        printf("%lld\n", ans);
    }

    return 0;
}

