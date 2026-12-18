5) Given the head of a linked list, rotate the list to the right by k places.
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

int main()
{
    struct node *head = NULL, *temp, *newnode, *tail;
    int n, k, i, len = 0;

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
        len++;
    }

    printf("Enter k: ");
    scanf("%d", &k);

    if(head != NULL && k > 0)
    {
        k = k % len;

        if(k != 0)
        {
            tail = head;

            while(tail->next != NULL)
                tail = tail->next;

            tail->next = head;

            for(i = 0; i < len - k; i++)
                tail = tail->next;

            head = tail->next;
            tail->next = NULL;
        }
    }

    printf("Rotated list: ");

    temp = head;

    while(temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    return 0;
}

output :
Enter number of nodes: 5
Enter data: 1
Enter data: 2
Enter data: 3
Enter data: 4
Enter data: 5
Enter k: 2
Rotated list: 4 5 1 2 3
