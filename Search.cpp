#include "Search.h"

TreeNode* Search(TreeNode* root, int id)
{
    if (root == NULL || root->bookID == id)
        return root;

    if (id < root->bookID)
        return Search(root->left, id);

    return Search(root->right, id);
}