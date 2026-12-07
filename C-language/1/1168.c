#include <stdio.h>

int main(){
    int a[10], n;
    scanf("%d", &n);

    for(int i=0;i<n;i++){
        scanf("%d", &a[i]);
    }

    int min=0, max=0;
    for(int i=1;i<n;i++){
        if(a[i]<a[min]){
            min=i;
        }
        if(a[i]>a[max]){
            max=i;
        }
    }

    int t=a[0];
    a[0]=a[min];
    a[min]=t;

    if(max==0){
        max=min;
    }

    t=a[n-1];
    a[n-1]=a[max];
    a[max]=t;

    for(int i=0;i<n;i++){
        if(i>0)
            printf(" ");
        printf("%d", a[i]);
    }
    printf("\n");

    return 0;
}
