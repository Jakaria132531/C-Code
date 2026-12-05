//https://judge.beecrowd.com/en/problems/view/1072
#include<stdio.h>
int main(){
 float a[6];
    int N,in=0,out=0;
    scanf("%d",&N);
     int X[N];
        for(int i=0;i<N;i++){
                scanf("%d",&X[i]);
                 if(X[i]>=10&&X[i]<=20)in++;
                    if(X[i]<10||X[i]>20) out++;
        } 
  printf("%d in\n",in);
  printf("%d out\n",out);
    return 0;
}