#include <stdio.h>

int main(){
    int m, n, a[10][10];
    scanf("%d%d", &m, &n);

    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            scanf("%d", &a[i][j]);
        }
    }

    for(int i=0;i<m;i++){
        int col=0;
        for(int j=1;j<n;j++){
            if(a[i][j]>a[i][col]){
                col=j;
            }
        }
        int t=1;
        for(int k=0;k<m;k++){
            if(a[k][col]<a[i][col]){
                t=0;
                break;
            }
        }

        if(t){
            printf("Array[%d][%d]=%d\n", i, col, a[i][col]);
            return 0;
        }
    }

    printf("None\n");
    return 0;
}