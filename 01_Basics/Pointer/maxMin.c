#include<stdio.h>
 void ageConvrt(int age[],int *min,int *max,int n){
   *min=age[0];
    *max=age[0];
    for(int i=0;i<7;i++){
        if((age[i])<*min) *min=age[i];
        if((age[i])>*max) *max=age[i];
    }
 }

int main(){
 int age[]={34,4,234,46,75,85,42};
 int lowest,highest;

 ageConvrt(age,&lowest,&highest,7);
 printf("lowest=%d\nhighest=%d\n",lowest,highest); 

    return 0;
}