#include <stdio.h>
int main(){
    int T;
    scanf("%d",&T);

    while(T--){
        int h,w,k;
        scanf("%d %d %d",&h,&w,&k);

        for(int i=0;i<h;i++){
            for(int j=0;j<w;j++){
                int x;
                scanf("%d",&x);

                if(x>=k){
                    printf("255");
                }
                else{
                    printf("0");
                }

                if(j<w-1){
                    printf(" ");
                }
            }
            printf("\n");
        }
    }
    return 0;
}


#include <stdio.h>
int main(){
    int n;
    int a[100][100];

    scanf("%d",&n);
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }
    }

   for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d",a[j][i]);
            if(j<n-1){
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}



#include <stdio.h>
int main(){
    int n;
    int a[10][10];
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i>=j){
                a[i][j]=0;
            }
        }
    }

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d",a[i][j]);

            if(j<n-1){
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}



#include <stdio.h>
int main(){
    int n;
    char a[20];

    scanf("%d",&n);

    for(int i=0;i<n;i++){
        scanf("%s",a);
    printf("6%s\n",a+6);
    }

    return 0;
}


#include <stdio.h>
int main(){
    char a[100];
    int last=-1;

    scanf("%s",a);

    for(int i=0;a[i];i++){
        if(a[i]!='*'){
            last=i;
        }
    }

    for(int i=0;a[i];i++){
        if(a[i]!='*' || i>last){
            printf("%c",a[i]);
        }
    }

    printf("\n");
    return 0;
}



#include <stdio.h>
#include <string.h>
int main(){
    int n;
    char a[100][101];
    char temp[101];

    scanf("%d",&n);

    for(int i=0;i<n;i++){
        scanf("%100s",a[i]);
    }

    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-1-i;j++){
            if(strcmp(a[j],a[j+1])>0){
                strcpy(temp,a[j]);
                strcpy(a[j],a[j+1]);
                strcpy(a[j+1],temp);
            }
        }
    }

    for(int i=0;i<n;i++){
        printf("%s\n",a[i]);
    }

    return 0;
}
