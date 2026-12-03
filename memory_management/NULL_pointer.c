/*
 a NULL pointer is a pointer that does not point to any emory location. it represents an invlaid memory location. then a NULL value is assigned to a pointer, then the pointer is considered as NULL pointer.
USED:
(1)it is used to initalilze a pointer when that pointer isn't assigned any valid memory address yet.
ex: int main(){
int *ptr=NULL
return 0;
}
(2)it's useful for handelling error when using malloc function
ex:
int main(){
int *ptr=(int *)malloc(2*sizeof(int));  
    if(ptr==NULL)
        printf("memory not available.");
     else printf("memory availabe");
    return 0;
 } 
    
(3)the value of NULL is 0. We can either use NULL or 0 but this 0 is written is context of pointers and is not equivalent ot the integer 0. 
    int *ptr=NULL;
    printf("%d",ptr); 
OUTPUT: 0


*/ 