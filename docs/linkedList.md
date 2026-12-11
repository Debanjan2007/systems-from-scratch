# Linked List
> Linkedlist is a linear data structure where each element is a separate object. Each element (we will call it a node) of a list is comprising of two items - the data and a reference to the next node. The last node has a reference to null. The entry point into a linked list is called the head of the list. It should be noted that head is not a separate node, but the reference to the first node. If the list is empty then the head is a null reference.

There are three types of Linkedlist,the three types of linked lists are:
1. Singly Linked List
2. Doubly Linked List
3. Circular Linked List

## Singly Linked List
> Each node in a singly linked list contains data and a pointer to the next node. The last node has a pointer to null. The head of the list points to the first node.

```bash
  HEAD
   │
   ▼
┌──────┬──────┐    ┌──────┬──────┐    ┌──────┬──────┐
│  10  │ next ┼───►│  20  │ next ┼───►│  30  │ next ┼───► NULL
└──────┴──────┘    └──────┴──────┘    └──────┴──────┘

```

Implementation of Singly Linked List in C:
[Singly Linked List Implementation in C](../basic/DS/linkedlist.c)

## Doubly Linked List
> Each node in a doubly linked list contains data, a pointer to the next node, and a pointer to the previous node. The last node has a pointer to null. The head of the list points to the first node.

```bash
        HEAD                                                       TAIL
           │                                                         │
           ▼                                                         ▼
       ┌───────┬──────┬───────┐         ┌───────┬──────┬───────┐         ┌───────┬──────┬───────┐
NULL ◄─┤ prev  │  10  │ next  ├────────►│ prev  │  20  │ next  ├────────►│ prev  │  30  │ next  ├─► NULL
       └───────┴──────┴───────┘◄────────┴───────┴──────┴───────┘◄────────┴───────┴──────┴───────┘
```

Implementation of Doubly Linked List in C:
[Doubly Linked List Implementation in C](../basic/DS/doublyLinkedList.c)