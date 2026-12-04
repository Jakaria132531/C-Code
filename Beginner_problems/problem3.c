// https://judge.beecrowd.com/en/problems/view/1010

#include <stdio.h>
 
int main() {
    int code1,unit1,code2,unit2;
    float perUnit_price1,Valor_a_pagar1,perUnit_price2,Valor_a_pagar2,Valor_a_pagar;
    scanf("%d%d%f",&code1,&unit1,&perUnit_price1);
    scanf("%d%d%f",&code2,&unit2,&perUnit_price2);
     Valor_a_pagar1=unit1*perUnit_price1;
     Valor_a_pagar2=unit2*perUnit_price2;
     Valor_a_pagar=Valor_a_pagar1+Valor_a_pagar2;
     printf("VALOR A PAGAR: R$ %.2f\n",Valor_a_pagar);
 
    return 0;
}