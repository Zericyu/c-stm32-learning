#include <stdio.h>
int main(){
    int T;
    int e=0,f=0,g=0,h=0;
    int E=0,F=0,G=0,H=0;

    scanf("%d",&T);

    int a[29],b[29],c[29],d[29];

    while(T--){
        E=0;
        F=0;
        G=0;
        H=0;
      for(int i=1;i<=4;i++){
         for(int j=1;j<=13;j++){
            if(i==1){
               scanf("%d",&a[j]);
            }
            if(i==2){
               scanf("%d",&b[j]);
            }
            if(i==3){
               scanf("%d",&c[j]);
            }
            if(i==4){
               scanf("%d",&d[j]);
            }
         }
      }
    
       


    for(int i=1;i<=13;i++){
        e=0;
        f=0;
        g=0;
        h=0;
    if(a[i]==1){
      e++;
    }
    else if(a[i]==2){
      f++;
    }
    else if(a[i]==3){
      g++;
    }
    else if(a[i]==4){
      h++;
    }


    if(b[i]==1){
      e++;
    }
    else if(b[i]==2){
      f++;
    }
    else if(b[i]==3){
      g++;
    }
    else if(b[i]==4){
      h++;
    }


    if(c[i]==1){
      e++;
    }
    else if(c[i]==2){
      f++;
    }
    else if(c[i]==3){
      g++;
    }
    else if(c[i]==4){
      h++;
    }

    if(d[i]==1){
      e++;
    }
    else if(d[i]==2){
      f++;
    }
    else if(d[i]==3){
      g++;
    }
    else if(d[i]==4){
      h++;
    }

    if(e>=3){
    E++;
   }
   if(f>=3){
    F++;
   }
   if(g>=3){
    G++;
   }
   if(h>=3){
    H++;
   }
   }

   
    printf("%d %d %d %d\n",E,F,G,H);

   }

  

  return 0;
}