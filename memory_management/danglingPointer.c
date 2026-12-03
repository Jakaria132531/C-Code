

#include<stdio.h>
#include<stdlib.h>
 int *input(){
    int *ptr,i;
    ptr=(int*)malloc(5*sizeof(int));
    printf("enter  numbers:");
    for ( i = 0; i < 5; i++)
    {
         scanf("%d",ptr+i);
    }
    return ptr;

 }


int main(){
    int i,sum=0;
    int *ptr=input();
    for (int i = 0; i < 5; i++)
    {
        sum+=*(ptr+i);
    }
    printf("sum is:%d",sum);
    free(ptr); // free the allocated memory
    ptr=NULL; /* set the pointer null.this is Dangling pointer. after setting NULL, this ptr no longer dangling pointer.
    when we allocated the memory by malloc func, the malloc func returns the base address of the memory. after finishing our porgram or completing the program, 
    we free the memory from the heap, but the pointer ptr still contain the base address of the memory even after the memory get free. to make the pointer free from the base address, we use NULL.
    */
    
    
    
    return 0;
}

/*Example:2

#include<stdio.h>

int *fun(){
    int num=10;
    return &num;
}
int main(){
    int *ptr=NULL;
    ptr=fun();
    printf("Num=%d",*ptr);
 
    return 0;
}




 here the output:Segmentation fault. because the fun() function returns a local variable's address which no longer exist after completing the function's task.


*/