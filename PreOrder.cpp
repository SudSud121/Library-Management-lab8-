#include "PreOrder.h"

void PreOrder(TreeNode* root)
{
    if (root != NULL)
    {
        cout << root->bookID
             << " - " << root->title << endl;

        PreOrder(root->left);
        PreOrder(root->right);
    }
}