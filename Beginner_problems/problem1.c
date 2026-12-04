//https://judge.beecrowd.com/en/problems/view/1008

#include <stdio.h>
 
int main() {
 
  int NUMBER,HOUR;
  float RATE,SALARY;
  scanf("%d%d%f",&NUMBER,&HOUR,&RATE);
  SALARY=HOUR*RATE;
  printf("NUMBER = %d\n",NUMBER);
  printf("SALARY = U$ %.2f\n",SALARY);
    return 0;
}