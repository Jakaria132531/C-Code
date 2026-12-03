/*========== BANK MANAGEMENT SYSTEM ==========

1. Display All Accounts
2. Search Account
3. Deposit Money
4. Withdraw Money
5. Display Total Bank Balance
6. Exit

 কিছু গুরুত্বপূর্ণ Rules
1. typedef ব্যবহার করা যাবে না।
2. অবশ্যই struct keyword ব্যবহার করতে হবে।
3. ৩টি Account রাখার জন্য Array of Structure ব্যবহার করতে হবে।
4. Holder Information-এর জন্য Nested Structure ব্যবহার করতে হবে।
5. Menu চালানোর জন্য while অথবা do-while ব্যবহার করবে।
6. Search করার জন্য for loop ব্যবহার করবে।
7. Invalid Account Number Handle করতে হবে।
8. Negative Deposit বা Withdraw গ্রহণ করা যাবে না।
*/





#include<stdio.h>
#include<stdio.h>

struct accountholder{
    char firstName[30];
    char lastName[30];
    char phone[15];
    int age;

};
struct banckaccount{
    int accountNumber;
    char accountType[20];
    double balance;
    struct accountholder holder;
};

int main(){

int choice,Choice;
        double balance1,result1,result2,result3,sum=0.00;


        struct accountholder ah[3]={{"jakaria","hossen","3456856456",45},
                                    {"Tamim","rahman","4563266723",12},
                                    {"badhon","hossen","756678984",87}
                                    };
        

        struct banckaccount ba[3]={
                                    {23456,"Debit",345658.3456,ah[0]},
                                   {56872,"Credit",5679886.5676,ah[1]},
                                    {67866,"commercial",4567687.45657,ah[2]}
                                  };  
/*
         struct banckaccount s[3];    
        for(int i=0;i<3;i++){
            printf("enter your initial balance for this accountNumber=");
            scanf("%d",&s[i].balance);
        }            */

        printf("\"Bank Management System\"\n\n");
        for(int i=0;i<3;i++){
                printf("accounNo:%d\naccountType:%s\nbalance:%.4lf\nname:%s %s\nphone:%s\nage:%d\n",ba[i].accountNumber,ba[i].accountType,ba[i].balance,
        ba[i].holder.firstName,
        ba[i].holder.lastName,
        ba[i].holder.phone,
        ba[i].holder.age
        );
printf("\n\n");
        }
    
    
        do{
    int acc;
    printf("enter your account number=");
    scanf("%d",&acc);
    switch(acc){
        case 23456:
            printf("\n\naccounNo:%d\naccountType:%s\nbalance:%.4lf\nname:%s %s\nphone:%s\nage:%d\n",ba[0].accountNumber,ba[0].accountType,ba[0].balance,
        ba[0].holder.firstName,
        ba[0].holder.lastName,
        ba[0].holder.phone,
        ba[0].holder.age);
                
         
       printf("\nwhich action do you want to take now?\n1.Deposit Money\n2.withdraw money-");
        scanf("%d",&choice);
       if(choice>0&&choice<=2){
        if(choice==1){
            printf("\nenter your deposit balance:");
            scanf("%lf",&balance1);
            result1=ba[0].balance+balance1;
            printf("\"your currect balance is=%.4lf\"\n",result1);
        }
        else {
            printf("\nenter how much money do you want to withdraw?=");
            scanf("%lf",&balance1);
            if(ba[0].balance>=balance1){
                result1=ba[0].balance-balance1;
                printf("\"your currect balance is=%.4lf\"\n",result1);
            } else printf("Insufficient balance\n");
        }
} else printf("enter valid input.");
        break; 

  
         case 56872:
            printf("\n\naccounNo:%d\naccountType:%s\nbalance:%.4lf\nname:%s %s\nphone:%s\nage:%d\n",ba[1].accountNumber,ba[1].accountType,ba[1].balance,
        ba[1].holder.firstName,
        ba[1].holder.lastName,
        ba[1].holder.phone,
        ba[1].holder.age);


        
        printf("\nwhich action do you want to take now?\n1.Deposit Money\n2.withdraw money-");
        scanf("%d",&choice);
       if(choice>0&&choice<=2){
        if(choice==1){
            printf("enter your deposit balance:");
            scanf("%lf",&balance1);
            result2=ba[1].balance+balance1;
            printf("\"your currect balance is %.4lf\"\n",result2);
        }
        else {
            printf("\nenter how much money do you want to withdraw?=");
            scanf("%lf",&balance1);
            if(ba[1].balance>=balance1){
                result2=ba[1].balance-balance1;
                printf("\"your currect balance is %.4lf\"\n",result2);
            } else printf("Insufficient balance\n");
        }
} else printf("enter valid input.");  



        break; 
        case 67866:
            printf("\n\naccounNo:%d\naccountType:%s\nbalance:%.4lf\nname:%s %s\nphone:%s\nage:%d\n",ba[2].accountNumber,ba[2].accountType,ba[2].balance,
        ba[2].holder.firstName,
        ba[2].holder.lastName,
        ba[2].holder.phone,
        ba[2].holder.age);


                 
        printf("\nwhich action do you want to take now?\n1.Deposit Money\n2.withdraw money-");
        scanf("%d",&choice);
       if(choice>0&&choice<=2){
        if(choice==1){
            printf("\nenter your deposit balance:");
            scanf("%lf",&balance1);
            result3=ba[2].balance+balance1;
            printf("\"your currect balance is %.4lf\"\n",result3);
        }
        else {
            printf("\nenter how much money do you want to withdraw?=");
            scanf("%lf",&balance1);
            if(ba[2].balance>=balance1){
                result3=ba[2].balance-balance1;
                printf("\"your currect balance is %.4lf\"\n",result3);
            } else printf("Insufficient balance\n");
        }
} else printf("enter valid input.");  


        break; 

      
        default: printf("Account Not Found! Enter correct account number");
        break;
    }
 
 
            printf("\ndo you want to take any more action?\n1.yes\n2.no");
            scanf("%d",&Choice);


        }while(Choice!=2);  


 sum+=result1+result2+result3;
 printf("\n\nyour total bank balance is=%.3lf",sum);

    return 0;
}