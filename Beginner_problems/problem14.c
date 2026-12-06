// https://judge.beecrowd.com/en/problems/view/1048
#include <stdio.h>
int main(){
    float salary,Money_earned,New_Salary;
    scanf("%f",&salary);
    if(salary>=0&&salary<=400.00){
        Money_earned=salary*0.15;
        New_Salary=salary+Money_earned;
        printf("Novo salario: %.2f\n",New_Salary);
        printf("Reajuste ganho: %.2f\n",Money_earned);
        printf("Em percentual: 15 %\n");
    }
   else if(salary>=400.01&&salary<=800.00){
        Money_earned=salary*0.12;
        New_Salary=salary+Money_earned;
        printf("Novo salario: %.2f\n",New_Salary);
        printf("Reajuste ganho: %.2f\n",Money_earned);
        printf("Em percentual: 12 %\n");
    }
  else if(salary>=800.01&&salary<=1200.00){
        Money_earned=salary*0.10;
        New_Salary=salary+Money_earned;
        printf("Novo salario: %.2f\n",New_Salary);
        printf("Reajuste ganho: %.2f\n",Money_earned);
        printf("Em percentual: 10 %\n");
    }
  else if(salary>=1200.01&&salary<=2000.00){
        Money_earned=salary*0.07;
        New_Salary=salary+Money_earned;
        printf("Novo salario: %.2f\n",New_Salary);
        printf("Reajuste ganho: %.2f\n",Money_earned);
        printf("Em percentual: 7 %\n");
    }
  else if(salary>2000.00){
        Money_earned=salary*0.04;
        New_Salary=salary+Money_earned;
        printf("Novo salario: %.2f\n",New_Salary);
        printf("Reajuste ganho: %.2f\n",Money_earned);
        printf("Em percentual: 4 %\n");
    }
     
 
 }