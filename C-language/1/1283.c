#include <stdio.h>

int main(){
    int T;
    scanf("%d", &T);

    for (int group=0;group<T;group++){
        int n, a[1000];
        scanf("%d", &n);

        for (int i=0;i<n;i++){
            scanf("%d", &a[i]);
        }

        for (int end=n-1;end>0;end--){
            int swapped=0;

            for (int i=0; i<end;i++){
                if (a[i] > a[i+1]){
                    int temp=a[i];
                    a[i]=a[i+1];
                    a[i+1]=temp;
                    swapped=1;
                }
            }

            if (swapped==0){
                break;
            }
        }

        for (int i=0;i<n;i++){
            if (i>0)
                printf(" ");
            printf("%d", a[i]);
        }
        printf("\n");
    }

    return 0;
}