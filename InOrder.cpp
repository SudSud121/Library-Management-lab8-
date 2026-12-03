#include "InOrder.h"

void InOrder(TreeNode* root)
{
    if (root != NULL)
    {
        InOrder(root->left);

        cout << root->bookID
             << " - " << root->title << endl;

        InOrder(root->right);
    }
}