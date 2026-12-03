#include<stdio.h>
int main(){
  int a[]={4,45,67,35,3,78,34},sum=0;
  
  int *p=a;
  for(p;p<a+7;p++){ // can also be written (p=&a[0];p<&a[7];p++), then cut a from then above line.
    sum+=*p;
  } printf("%d",sum);

    return 0;
}