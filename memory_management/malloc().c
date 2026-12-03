/* malloc()
 is a built-in function declared in the header file <stdlib.h>
malloc is the short name for "memory allocation" and is used to dynamically allocate a single large block of contiguous memory according to the size specified.
syntax:   (void*)malloc(size_t size)

malloc() function simply allocated a memory block according to the size specified in the heap and on success it returns a pointer pointing to the first byte of the allocated memory else returns NULL
size_t is defined in <stdlib.h> as unsigned int 

why void pointer?
malloc doesn't have an idea of what it is pointing to.
it merely allocates memory requested by the user without knowing the type of data to be stored inside the memory.
the void pointer can be typecasted to an appropriate type.
int *ptr=(int*)malloc(4)
 void pointer is a pointer that can points to any kind of data
 malloc allocates 4bytes of memory in the heap and the address of the first byte is stored in the pointer ptr


 */

 #include<stdio.h>
 #include<stdlib.h>
 int main(){
    int n;
    printf("enter the number of integers:");
    scanf("%d",&n);
    int *ptr=(int *)malloc(n*sizeof(int)); /* malloc allocate a memory in Heap,and it doesn't care about the data type, it siply returns the address of the allocated memory as void*. 
                                            the we have to typecaste it in which data type we want to convert. suppose here we typecasted, which is   allocated address in Heap by malloc function, void* into int*.
                                             the  The allocated memory's starting address is stored in ptr, not in *ptr. because, ptr = Memory address. *ptr = সেই address-এ থাকা প্রথম integer value। 
                                            */

    if(ptr==NULL){
        printf("memory not available.");
        exit(1);
    } else {    
        for (int i = 0; i < n; i++)
    {   printf("enter an integer: ");
         scanf("%d",ptr+i);
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d ",*(ptr+i)) ;   
    }
}


    return 0;
 } 



/* syntax:   (void*)malloc(size_t size)
              ptr = calloc(n, size);
    int *ptr1 = calloc(5, sizeof(*ptr1));  // calloc() initializes every byte of the allocated memory to zero, so each element of a typical integer array gets an initial value of `0`. However, `malloc()` does not initialize the allocated memory; it contains indeterminate values.
    (1) int *ptr=(int *)malloc(n*sizeof(int));
    (2) int *ptr=malloc(n*sizeof(*ptr));  //Since ptr1 is an integer pointer (int*), *ptr1 is of type int, so sizeof(*ptr1) determines the size of one integer. Multiplying it by 5 calculates the total memory required to store five integers, which malloc() allocates in the Heap and returns the starting address of that allocated memory, which is then stored in ptr1.
    (3) int *ptr=malloc(sizeof(*ptr)); //Since ptr1 is an integer pointer (int*), *ptr1 is of type int, so sizeof(*ptr1) determines the size of one integer. Multiplying it by 5 calculates the total memory required to store five integers, which malloc() allocates in the Heap and returns the starting address of that allocated memory, which is then stored in ptr1.

*/ 