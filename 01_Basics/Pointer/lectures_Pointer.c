/*  
pointer is a special variable tha is capable of stroring some address.it points to a memory location where the first byte is stored.
general systax for dfeclaring pointer variables: data_type *pointer_name

int *ptr --> points to integer value
char *ptr --> points to char value
flaot *ptr --> points to float value


int x=5; // suppose the address of x is 1000.
int *ptr;// suppose the address of ptr is 2000.
ptr=&x; // here & mean the address of operator. ptr now points to the address of x. that mean address of x(1000) is stored in ptr. to access the value of x using pointer, we'll have to use dereference operator(*).
*ptr //valus of operator. it says go to the address of object and take what is stored in the object.
*ptr=6; //we can also change the value of the object pointed by the pointer.


int i=4;
int *p, *q;
p=&i; // holds the address of i (suppose 1000)
q=p; // q also holds the address of i through p. now both these pointers points to the i. using dereference operator, we can access the value of i

Note: q=p is not same as *q=*p
int i=4,j=9;
int *p,*q;
p=&i;
q=&j;
*q=*p;
what will be the output?


{

Question 1: Consider the following two statements
int *p = &i;
p = &i;
First statement is the declaration and second is simple assignment statement.
Why isn't in second statement, p is preceded by * symbol?
Solution: In C, * symbol has different meanings depending on the context in which it's used.
At the time of declaration, * symbol is not acting as an indirection operator.
symbol in the first statement tells the compiler that p is a pointer to an integer.
But, if we write *p = &i then it is wrong, because here * symbol indicates the indirection operator and we cannot assign the address to some integer variable.
Therefore, in the second statement, there is no need of * symbol in front of p. It simply means we are assigning the address to a pointer.
}

// pointer arithmetic addition and subtraction
suppose,
int a[8];
int *p=a; // in case of array, initially when we points p to a, basically it points the base address of a {a[0]}. we can write p=a or p=&a[0]. if p points to a[i],
 then p=p+j is equivalent to &a[i+j]. for example, if i =0,j=3, then p=p+3 is equivalent to &a[0+3], that mean p moves its points address 3 index forward direction, if i-3,j=3, p points to a[3],then p=p-3 equivalent to &a[3-3],
 that mean p moves its points address 3 index backward direction. 

p=&a[2];
q=&a[6];
now, try p-q=? and q-p=?

pointer increment and decrement
     int arr[3] = {10, 20, 30};
    int *p = arr; // basically it's holding the base address of arr, that mean arr[0](suppose 1000)
    printf("Start: %d\n", *p);  // it prints the value of base address
    printf("After p++: %d\n", *(p++)); //in terms of post increment and decrement we know, first the value will assign then it'll increment. here first the value  will be printed of address 1000, then the address will increase and become 2000(if we think the base address 1000) . 
    printf("After p++: %d\n", *(++p)); //in terms of pre increment and decrement we know, first the value will increment, then it'll assign. here first the  address  will be increment of 1000, and become 2000(if we think the base address 1000), then the value of the address(2000) will print . 
 
    printf("After p--: %d\n", *(p--));  // in terms of post increment and decrement we know, first the value will assign then it'll decrement. here first the value   will be printed of address 1000, then the address will decrease . 
    printf("After p--: %d\n", *(--p));  //in terms of pre iecrement and decrement we know, first the value will decrement, then it'll assign. here first the  address  will be decrement of 2000, and become 1000(if we think the base address 2000), then the value of the address(1000) will print . 
 
 Comparing the pointers
     int arr[4] = {5, 10, 15, 20};
    int *p1 = &arr[1];       // Points to 10
    int *p2 = &arr[3];       // Points to 20
    int *p3 = arr + 1;       // Also points to 10
    int *end = arr + 4;      // One-past-the-end (valid for comparison, not dereferencing)

    if (p1 == p3)       //actually they compares their address, they just true(1) or false(0)
    {
        printf("p1 and p3 point to the same element\n");
    }

    if (p1 < p2)   //actually they compares their address, they just true(1) or false(0)
    {
        printf("p1 comes earlier in memory than p2\n");
    }

     for (int *cur = arr; cur < end; cur++) {
        printf("%d ", *cur);
    }
 


// Array name as pointer.

  int a[]={4,45,67,35,3,78,34};
*a;
printf("%d ",*a);
*(a+1)=56;
printf("%d ",a[1]);
*(a+2)=87;
printf("%d ",a[2]);

// therefore we can write a+i=&a[i]  <==>  *(a+i)=a[i] 

int *p,sum=0;
  for(p=&a[0];p<&a[7];p++){ // can also be written (p=&a[0];p<&a[7];p++), then cut a from then above line.
    sum+=*p;
  } printf("%d",sum);

Instead we can write this,it's more easy and readable
  for(p;p<a+7;p++){ // can also be written (p=&a[0];p<&a[7];p++), then cut a from then above line.
    sum+=*p;
  } printf("%d",sum);


// take input in an array and reverse the array
 int a[n];
  int *p;
  for(p=a;p<a+n;p++){
    scanf("%d",p);
  }
  for(p=a;p<a+n;p++){
    printf("%d ",*p);
  } printf("\n");
  for(p=a+n-1;p>=a;p--){
    printf("%d ",*p);
  

*/ /*

In 2D normal array [2][3]
1   2   3
4   5   6
 here two row and three column
 1  2   3   4   5
 6  7   8   9   10
 11 12  13  14  15
 here three row and five column, we can write [3][5],we can access them like this

in pointer we declare, 1D array, 
a[]= {1,2,3,4,5};
int a[4]; means array of 4 integers.
a=>1000; // base address
*a=1 // first element
 
an array in 2D always, each D contain two value usually, but can contain more 2,3,4,5----
1   2   3   4   5   6   7   8
-----   -----   -----   -----
Row1     Row2   Row3    Row4
int a[4][2];
here, 
a=>pointer to the first 1D array
4=>four 1D arrays
2=>each of which contains 2 elements

{  do this class attentively.
  https://www.youtube.com/watch?v=3fOPOUnkcdQ&list=PLBlnK6fEyqRgZQ079Wa5H8D1oa43HGRQb&index=17  }

Here is the complete text written in your image, arranged neatly.

 int a[2][2];
 
- Two 1D arrays.
- Each of which contains 2 elements.

**Pointer to the first 1D array**

Memory addresses:

| Element | Address | Value |
| ------- | ------- | ----- |
| a[0][0] | 1000    | 1     |
| a[0][1] | 1004    | 2     |
| a[1][0] | 1008    | 3     |
| a[1][1] | 1012    | 4     |

## **Pointer Operations**
 
a => 1000
a + 1 => 1008
 
*a => returns pointer to the first element
= a[0] = &a[0][0]
 
**a
=> *(*a)
=> *(*(a+0))
=> *(&a[0][0])
=> a[0][0]
=> 1

*(a+1)
=> *(pointer to the 2nd 1D array)
=> pointer to the 1st element of 2nd 1D array
 
**(a+1)
=> *(*(pointer to the 2nd 1D array))
=> *(pointer to the 1st element of 2nd 1D array)
=> 3
 
*(a+1)+1
=> pointer to the 1st element of 2nd 1D array + 1
=> pointer to the 2nd element of 2nd 1D array
 
*(*(a+1)+1)
=> *pointer to the 2nd element of 2nd 1D array
=> 4
=> a[1][1]
 
 




 
# **3D Array**

## **Memory Representation**

| Element    | Address | Value |
| ---------- | ------- | ----- |
| a[0][0][0] | 1000    | 1     |
| a[0][0][1] | 1004    | 2     |
| a[0][1][0] | 1008    | 3     |
| a[0][1][1] | 1012    | 4     |
| a[1][0][0] | 1016    | 5     |
| a[1][0][1] | 1020    | 6     |
| a[1][1][0] | 1024    | 7     |
| a[1][1][1] | 1028    | 8     |

## **Pointer Representation**

| Expression | Meaning                                                |
| ---------- | ------------------------------------------------------ |
| a          | Pointer to 1st 2D array                                |
| *a         | Pointer to 1st 1D array of 1st 2D array                |
| **a        | Pointer to 1st element of 1st 1D array of 1st 2D array |
| **a + 1    | Pointer to 2nd element of 1st 1D array of 1st 2D array |
| *(**a + 1) | 2nd element of 1st 1D array of 1st 2D array            |

**Note:** The image illustrates a 3D array with the following conceptual declaration:

 int a[2][2][2];
 
- 2 two-dimensional arrays.
- Each 2D array contains 2 one-dimensional arrays.
- Each 1D array contains 2 elements.

Total elements = 2 × 2 × 2 = 8.

*/