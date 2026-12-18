8) Given an integer n, return the number of structurally unique BST's (binary search trees) which has exactly n nodes of unique values from 1 to n.
#include <stdio.h>
#include <stdlib.h>

struct TreeNode {
    int val;
    struct TreeNode *left;
    struct TreeNode *right;
};

typedef struct TreeNode TreeNode;

TreeNode* createNode(int val)
{
    TreeNode* node = malloc(sizeof(TreeNode));
    node->val = val;
    node->left = NULL;
    node->right = NULL;
    return node;
}

TreeNode** generate(int start, int end, int* size)
{
    if(start > end)
    {
        TreeNode** res = malloc(sizeof(TreeNode*));
        res[0] = NULL;
        *size = 1;
        return res;
    }

    TreeNode** result = malloc(2000 * sizeof(TreeNode*));
    *size = 0;

    for(int i = start; i <= end; i++)
    {
        int lsize, rsize;

        TreeNode** left = generate(start, i-1, &lsize);
        TreeNode** right = generate(i+1, end, &rsize);

        for(int j = 0; j < lsize; j++)
        {
            for(int k = 0; k < rsize; k++)
            {
                TreeNode* root = createNode(i);
                root->left = left[j];
                root->right = right[k];

                result[(*size)++] = root;
            }
        }
    }

    return result;
}

TreeNode** generateTrees(int n, int* returnSize)
{
    return generate(1, n, returnSize);
}


output :
Total unique BSTs = 5

Tree 1:
    1
     \
      2
       \
        3

Tree 2:
    1
     \
      3
     /
    2

Tree 3:
      2
     / \
    1   3

Tree 4:
        3
       /
      1
       \
        2

Tree 5:
      3
     /
    2
   /
  1
