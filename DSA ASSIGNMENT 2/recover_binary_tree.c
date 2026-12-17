#include <stdio.h>
#include <stdlib.h>

struct TreeNode
{
    int val;
    struct TreeNode *left;
    struct TreeNode *right;
};

struct TreeNode *first = NULL;
struct TreeNode *second = NULL;
struct TreeNode *prev = NULL;

void inorder(struct TreeNode *root)
{
    if(root == NULL)
        return;

    inorder(root->left);

    if(prev != NULL && prev->val > root->val)
    {
        if(first == NULL)
            first = prev;

        second = root;
    }

    prev = root;

    inorder(root->right);
}

void recoverTree(struct TreeNode *root)
{
    first = second = prev = NULL;

    inorder(root);

    if(first != NULL && second != NULL)
    {
        int temp = first->val;
        first->val = second->val;
        second->val = temp;
    }
}

output :

       3
      / \
     1   4
        /
       2
 BTS swap
       2
      / \
     1   4
        /
       3