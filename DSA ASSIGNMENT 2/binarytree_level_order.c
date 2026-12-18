9) Given an integer n, return all the structurally unique BST's (binary search trees),
which has exactly n nodes of unique values from 1 to n. Return the answer in any order
solution :
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *left, *right;
};

void levelOrder(struct Node *root)
{
    if(root == NULL)
        return;

    struct Node *queue[100];
    int front = 0, rear = 0;

    queue[rear++] = root;

    while(front < rear)
    {
        struct Node *temp = queue[front++];

        printf("%d ", temp->data);

        if(temp->left != NULL)
            queue[rear++] = temp->left;

        if(temp->right != NULL)
            queue[rear++] = temp->right;
    }
}

int main()
{
    struct Node *root, *a, *b, *c, *d;

    root = malloc(sizeof(struct Node));
    a = malloc(sizeof(struct Node));
    b = malloc(sizeof(struct Node));
    c = malloc(sizeof(struct Node));
    d = malloc(sizeof(struct Node));

    root->data = 3;
    root->left = a;
    root->right = b;

    a->data = 9;
    a->left = NULL;
    a->right = NULL;

    b->data = 20;
    b->left = c;
    b->right = d;

    c->data = 15;
    c->left = NULL;
    c->right = NULL;

    d->data = 7;
    d->left = NULL;
    d->right = NULL;

    printf("Level Order Traversal: ");
    levelOrder(root);

    return 0;
}

output :
Level Order Traversal: 3 9 20 15 7 
