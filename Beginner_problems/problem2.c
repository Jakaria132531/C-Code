// https://judge.beecrowd.com/en/problems/view/1009

#include <stdio.h>
 
int main() {
    char first_name[30];
    double fixed_salary,total_sold,TOTAL;
    scanf("%s%lf%lf",first_name,&fixed_salary,&total_sold);
    TOTAL=fixed_salary+(total_sold*0.15);
    printf("TOTAL = R$ %.2lf\n",TOTAL);
     
    return 0;
}