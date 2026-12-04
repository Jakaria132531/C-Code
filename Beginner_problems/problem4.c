// https://judge.beecrowd.com/en/problems/view/2006
#include <stdio.h>
 
int main() {
 int T;
 int A,B,C,D,E,count=0;
 scanf("%d",&T);
 scanf("%d%d%d%d%d",&A,&B,&C,&D,&E);
  if((A==T)&&(T>=1&&T<=4)&&(A>=1&&A<=4)){
    count++;
  }
  if((B==T)&&(T>=1&&T<=4)&&(B>=1&&B<=4)){
    count++;
  }
  if((C==T)&&(T>=1&&T<=4)&&(C>=1&&C<=4)){
    count++;
  }
  if((D==T)&&(T>=1&&T<=4)&&(D>=1&&D<=4)){
    count++;
  }
  if((E==T)&&(T>=1&&T<=4)&&(E>=1&&E<=4)){
    count++;
  }
  
printf("%d\n",count);
 
 
    return 0;

}