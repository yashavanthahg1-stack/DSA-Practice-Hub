3) You are given the heads of two sorted linked lists list1 and list2. Merge the two lists into one sorted list. 
The merged list must contain all the original nodes, with their links rearranged so that the values are in non-decreasing order.
Return the head of the merged linked list.

solution :
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node* create(int n)
{
    struct node *head = NULL, *temp, *newnode;
    int i;

    for(i = 0; i < n; i++)
    {
        newnode = (struct node*)malloc(sizeof(struct node));

        scanf("%d", &newnode->data);
        newnode->next = NULL;

        if(head == NULL)
            head = newnode;
        else
            temp->next = newnode;

        temp = newnode;
    }

    return head;
}

struct node* merge(struct node *a, struct node *b)
{
    struct node dummy;
    struct node *tail = &dummy;

    dummy.next = NULL;

    while(a != NULL && b != NULL)
    {
        if(a->data <= b->data)
        {
            tail->next = a;
            a = a->next;
        }
        else
        {
            tail->next = b;
            b = b->next;
        }

        tail = tail->next;
    }

    if(a != NULL)
        tail->next = a;
    else
        tail->next = b;

    return dummy.next;
}

void display(struct node *head)
{
    while(head != NULL)
    {
        printf("%d ", head->data);
        head = head->next;
    }
}

int main()
{
    struct node *list1, *list2, *result;
    int n, m;

    printf("Enter number of nodes in list1: ");
    scanf("%d", &n);

    printf("Enter list1 elements: ");
    list1 = create(n);

    printf("Enter number of nodes in list2: ");
    scanf("%d", &m);

    printf("Enter list2 elements: ");
    list2 = create(m);

    result = merge(list1, list2);

    printf("Merged sorted list: ");
    display(result);

    return 0;
}


output :
Enter number of nodes in list1: 4
Enter list1 elements: 1 3 5 7
Enter number of nodes in list2: 3
Enter list2 elements: 2 4 6
Merged sorted list: 1 2 3 4 5 6 7 
