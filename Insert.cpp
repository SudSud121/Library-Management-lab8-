#include "Insert.h"

TreeNode* Insert(TreeNode* root, int id, string title)
{
    if (root == NULL)
    {
        return new TreeNode(id, title);
    }

    if (id < root->bookID)
    {
        root->left = Insert(root->left, id, title);
    }
    else if (id > root->bookID)
    {
        root->right = Insert(root->right, id, title);
    }

    return root;
}