//https://judge.beecrowd.com/en/problems/view/1013
// use the formula 2 times
#include <stdio.h>
#include<stdlib.h>

#define pi 3.14159
int main() {
 int a,b,c,MairAB1,MairAB;
 scanf("%d%d%d",&a,&b,&c);
 
 MairAB1=(a+b+abs(a-b))/2;
 MairAB=(MairAB1+c+abs(MairAB1-c))/2;
 printf("%d eh o maior\n",MairAB);
    return 0;

}