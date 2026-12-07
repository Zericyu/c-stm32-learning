#include <stdio.h>
int main(){
    int a[10];
    int count=0;

    for(int i=0;i<6;i++){
        scanf("%d",&a[i]);
    }

      if(a[1]==0 && a[0]==0){
        count++;
      }
      if(a[2]==0){
        count++;
      }
      if(a[3]==0){
        count++;
      }
      if(a[4]==0){
        count++;
      }
      if(a[5]==0){
        count++;
      }

      printf("%d",count);
      return 0;
}