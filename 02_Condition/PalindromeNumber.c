#include<stdio.h>
//A palindromic number is a number that stays the same when its digits are reversed (such as 121, 1331, or 727).int 
main(){

 int n,remainder,result=0,m;
 printf("enter a number._");
 scanf("%d",&n);
m=n;
 do
 {
     remainder=n%10;
     result=result*10+remainder;
     n=n/10;

 } while (n!=0);
 if (result==m)
 {
    printf("Palindrome.");
 }else printf("Nor Palindrome."); 
 

    return 0;
}