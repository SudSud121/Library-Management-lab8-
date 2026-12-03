#include "FindMinimum.h"

TreeNode* FindMinimum(TreeNode* root)
{
    if (root == NULL)
        return NULL;

    while (root->left != NULL)
        root = root->left;

    return root;
}