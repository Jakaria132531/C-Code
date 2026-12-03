#include<stdio.h>
  
int *mid(int j[],int m)//when a function returns a address, then the address has to be received by a pointer variable.
{
   return &j[m/2]; // it's returning the address of the middle value's array. // it means returning the pointer.
} 
int main(){
  int a[]={4,45,67,35,3,78,34};
     int *Mid=mid(a,7); // then the received address stored in a pointer. using *(dereference),we can access the value of that address.
 printf("%d",*Mid);

 
    return 0;
} 
