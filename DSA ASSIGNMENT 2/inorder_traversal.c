7) Given the root of a binary tree, return the inorder traversal of its nodes' values.
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left, *right;
};

struct node* create()
{
    int x;
    struct node *newnode;

    printf("Enter data (-1 for no node): ");
    scanf("%d", &x);

    if(x == -1)
        return NULL;

    newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = x;

    printf("Enter left child of %d\n", x);
    newnode->left = create();

    printf("Enter right child of %d\n", x);
    newnode->right = create();

    return newnode;
}

void inorder(struct node *root)
{
    if(root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

int main()
{
    struct node *root;

    printf("Create Binary Tree\n");
    root = create();

    printf("Inorder Traversal: ");
    inorder(root);

    return 0;
}


output :
Create Binary Tree
Enter data (-1 for no node): 1
Enter left child of 1
Enter data (-1 for no node): 2
Enter left child of 2
Enter data (-1 for no node): 4
Enter left child of 4
Enter data (-1 for no node): -1
Enter right child of 4
Enter data (-1 for no node): -1
Enter right child of 2
Enter data (-1 for no node): 5
Enter left child of 5
Enter data (-1 for no node): -1
Enter right child of 5
Enter data (-1 for no node): -1
Enter right child of 1
Enter data (-1 for no node): 3
Enter left child of 3
Enter data (-1 for no node): -1
Enter right child of 3
Enter data (-1 for no node): -1
Inorder Traversal: 4 2 5 1 3 
