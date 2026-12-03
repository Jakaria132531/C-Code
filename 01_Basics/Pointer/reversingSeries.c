#include<stdio.h>
#define n 5
int main(){
  int a[n];
  int *p;
  for(p=a;p<a+n;p++){
    scanf("%d",p);
  }
  for(p=a;p<a+n;p++){
    printf("%d ",*p);
  } printf("\n");
  for(p=a+n-1;p>=a;p--){
    printf("%d ",*p);
  }  
    


    return 0;
}