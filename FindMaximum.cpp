#include "FindMaximum.h"

TreeNode* FindMaximum(TreeNode* root)
{
    if (root == NULL)
        return NULL;

    while (root->right != NULL)
        root = root->right;

    return root;
}