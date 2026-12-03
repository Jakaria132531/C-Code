#include<stdio.h>
int main(){
  int a[]={4,45,67,35,3,78,34};
*a;
printf("%d ",*a);
*(a+1)=56;
printf("%d ",a[1]);
*(a+2)=87;
printf("%d ",a[2]);

// therefore we can write a+i=&a[i]  <==>  *(a+i)=a[i] 
 
    return 0;
}