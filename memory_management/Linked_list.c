/*
ways to maintain a list in memory.
(1) Arrays => 1   2   3   4   5
(2)Linked List=> data   address ---> data   address

Arrays have some limitaiton and disadvantages. we will see how liked list overcomes the limitaitons of arrays in the subsequent lectues.
Typs of Linked List:
(1)Single Linked List :Navigation is forward only
(2)Doubly Linked List :Forward and backward navigation is possible
(3)Circular linked List :Last element is linked to the first element
 
(1)A single linked lisst is a list made up of nodes that consists of two parts
  (i)Data   (ii) Link

contains the actual data -->Data   |  link  <-- contains the address of the next node of the list.
Represents of a Single Linked List {[https://www.youtube.com/watch?v=R9PTBwOzceo&list=PLHuW747_x4SnR2CWcIkX2j1__y9dFH5Sj&index=4]}




*/   //Creating the Node of a Single Linked List

#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *link;
};

int main() {    

    struct node *head = NULL;
    struct node *second = NULL;
    struct node *third = NULL;

    // Creating three nodes
    head = malloc(sizeof(struct node));
    second = malloc(sizeof(struct node));
    third = malloc(sizeof(struct node));

    // Assigning data
    head->data = 10;
    second->data = 20;
    third->data = 30;

    // Connecting the nodes
    head->link = second;
    second->link = third;
    third->link = NULL;

    // Printing the linked list
    struct node *temp = head;

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->link;
    }

    printf("NULL\n");

    // Freeing allocated memory
    free(head);
    free(second);
    free(third);

    return 0;
}


/* ### How Linked List Works (Using Dynamic Memory Allocation)

First, we initialize the `head` pointer with `NULL`, which means it does not point to any Node initially.

```c
struct node *head = NULL;
```

Then, we use `malloc()` to dynamically allocate memory in the Heap for the first Node.

```c
head = malloc(sizeof(struct node));
```

The `malloc()` function allocates memory and returns the starting address of that allocated memory, which is then stored in the `head` pointer.

Now, `head` contains the address of the first Node.

Each Node contains two parts:
- `data`: Stores the actual value.
- `link`: Stores the address of the next Node.

Similarly, we allocate memory for the second and third Nodes and connect them using their `link` pointers.

In this way, each Node points to the next Node, forming a chain of connected Nodes.

Finally, this process continues until the `link` of the last Node contains `NULL`, indicating that there are no more Nodes in the Linked List.
*/
