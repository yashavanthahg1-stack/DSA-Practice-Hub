10) Given the root of a binary tree, check whether it is a mirror of itself (i.e., symmetric around its center).
#include <stdio.h>
#include <stdbool.h>

struct TreeNode
{
    int val;
    struct TreeNode *left;
    struct TreeNode *right;
};

bool check(struct TreeNode *a, struct TreeNode *b)
{
    if(a == NULL && b == NULL)
        return true;

    if(a == NULL || b == NULL)
        return false;

    return (a->val == b->val &&
            check(a->left, b->right) &&
            check(a->right, b->left));
}

bool isSymmetric(struct TreeNode *root)
{
    if(root == NULL)
        return true;

    return check(root->left, root->right);
}

output :
        1
       / \
      2   2
     / \ / \
    3  4 4  3

1
2
3
-1
-1
4
-1
-1
2
4
-1
-1
3
-1
-1

Tree is Symmetric

second output :
        1
       / \
      2   2
       \   \
        3   3

   Tree is Not Symmetric     
