11) Given the roots of two binary trees p and q, write a function to check if they are the same or not. 
Two binary trees are considered the same if they are structurally Identical, and the nodes have the same value.

solution:
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node* create()
{
    int x;
    struct Node *newnode;

    printf("Enter data (-1 for no node): ");
    scanf("%d", &x);

    if(x == -1)
        return NULL;

    newnode = malloc(sizeof(struct Node));

    if(newnode == NULL)
        return NULL;

    newnode->data = x;

    printf("Enter left child of %d\n", x);
    newnode->left = create();

    printf("Enter right child of %d\n", x);
    newnode->right = create();

    return newnode;
}

int isSameTree(struct Node *p, struct Node *q)
{
    if(p == NULL && q == NULL)
        return 1;

    if(p == NULL || q == NULL)
        return 0;

    if(p->data != q->data)
        return 0;

    return isSameTree(p->left, q->left) &&
           isSameTree(p->right, q->right);
}

int main()
{
    struct Node *root1, *root2;

    printf("Create First Binary Tree:\n");
    root1 = create();

    printf("\nCreate Second Binary Tree:\n");
    root2 = create();

    if(isSameTree(root1, root2))
        printf("\nTrees are Identical");
    else
        printf("\nTrees are Not Identical");

    return 0;
}
 

output :
Create First Binary Tree:
1
2
-1
-1
3
-1
-1

Trees are Identical

Create Second Binary Tree:
1
2
-1
-1
3
-1
-1
Trees are Not Identical
