//https://judge.beecrowd.com/en/problems/view/1045

#include<stdio.h>
int main(){
  double A,B,C;
  scanf("%lf%lf%lf",&A,&B,&C);
  if(A>0&&B>0&&C>0){
   if(A<B){
      float temp=A;
       A=B;
       B=temp;
   }
   if(A<C){
      float temp=A;
       A=C;
       C=temp;
   }
   if(B<C){
      float temp=B;
       B=C;
       C=temp;
   }  
   // printf("%.1lf\n%.1lf\n%.1lf\n",A,B,C);

if(A>=(B+C))printf("NAO FORMA TRIANGULO\n");
else if((A*A)==(B*B+C*C))printf("TRIANGULO RETANGULO\n");
 else if((A*A)>(B*B+C*C))printf("TRIANGULO OBTUSANGULO\n");
 else  if((A*A)<(B*B+C*C))printf("TRIANGULO ACUTANGULO\n");
 
 if((A==B &&A==C&& B==C))printf("TRIANGULO EQUILATERO\n");
  if( (A==B&&A!=C)||(A==C&&A!=B)||(B==C&&B!=A) )printf("TRIANGULO ISOSCELES\n");
}
    return 0;
}