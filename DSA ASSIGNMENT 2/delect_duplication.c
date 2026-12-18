6) Given the head of a sorted linked list, delete all duplicates such that each element appears only once. Return the linked list sorted as well.
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

int main()
{
    struct node *head = NULL, *temp, *newnode, *nextnode;
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        newnode = (struct node*)malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        newnode->next = NULL;

        if(head == NULL)
            head = newnode;
        else
            temp->next = newnode;

        temp = newnode;
    }

    temp = head;

    while(temp != NULL && temp->next != NULL)
    {
        if(temp->data == temp->next->data)
        {
            nextnode = temp->next;
            temp->next = nextnode->next;
            free(nextnode);
        }
        else
        {
            temp = temp->next;
        }
    }

    printf("List after removing duplicates: ");

    temp = head;

    while(temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    return 0;
}

output :
Enter number of nodes: 6
Enter data: 1
Enter data: 1
Enter data: 2
Enter data: 3
Enter data: 3
Enter data: 4
List after removing duplicates: 1 2 3 4 
