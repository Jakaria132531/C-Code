//https://judge.beecrowd.com/en/problems/view/1040
#include <stdio.h>
#include<math.h>
int main() {
   float N1,N2,N3,N4,avg,N5,avg1;
   scanf("%f%f%f%f",&N1,&N2,&N3,&N4);
    avg =(float) (2*N1 + 3*N2 + 4*N3 + 1*N4) / (2+3+4+1);
   printf("Media: %.1f\n",avg);
   if(avg>=7.0)printf("Aluno aprovado.\n");
   else if(avg<5.0)printf("Aluno reprovado.\n");
   else if(avg>=5.0&&avg<=6.9){
    printf("Aluno em exame.\n");
   
   scanf("%f",&N5);
   printf("Nota do exame: %.1f\n",N5);
   avg1=(avg+N5)/2.0;
   if(avg1>=5.0)printf("Aluno aprovado.\n");
   else if(avg1<=4.9)printf("Aluno reprovado.\n");
   printf("Media final: %.1f\n",avg1);
   
   }
    return 0;
}