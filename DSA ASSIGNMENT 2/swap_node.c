12) You are given the root of a binary search tree (BST), where the values of exactly two nodes of the tree were swapped by mistake.
Recover the tree without changing its structure.

solution :
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node* swapPairs(struct node *head)
{
    struct node *temp;

    if(head == NULL || head->next == NULL)
        return head;

    temp = head->next;
    head->next = swapPairs(temp->next);
    temp->next = head;

    return temp;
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
    struct node *head = NULL, *temp, *newnode;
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

    head = swapPairs(head);

    printf("After swapping: ");
    display(head);

    return 0;
}

output :
Enter number of nodes: 5
Enter data: 1
Enter data: 2
Enter data: 3
Enter data: 4
Enter data: 5
After swapping: 2 1 4 3 5
