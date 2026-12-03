#include<stdio.h>

 float tempConvert(float tem,int choice){
        switch(choice){
            case 1:{return ((9.0/5.0)*tem)+32; break;}
            case 2:{return (tem-32)*(5.0/9.0); break;}
            case 3:{return tem+273; break;}

        }
 }
 
 void myFunction(int m){
    switch(m){
        case 1: {
            float temp;
     printf("enter your c temp=");
        scanf("%f",&temp);
       float result=  tempConvert(temp,m);
       printf("your temp=%.2f",result);
        break; 
        }
        case 2: {
            float temp;
     printf("enter your c temp=");
        scanf("%f",&temp);
       float result=  tempConvert(temp,m);
       printf("your temp=%.2f",result);
        break; 
        }
        case 3: {
            float temp;
     printf("enter your c temp=");
        scanf("%f",&temp);
       float result=  tempConvert(temp,m);
       printf("your temp=%.2f",result);
        break; 
        }
       
    
        default:  printf("wrong!");
        break;
    }

 }
int main(){
    int n;

    printf("which action do you want to perform?\n1.C to F\n2.F to C\n3.C to K\nenter your choice=");
    scanf("%d",&n);
    
   myFunction(n);
    return 0;
}