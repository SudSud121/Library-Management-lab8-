#include "PostOrder.h"

void PostOrder(TreeNode* root)
{
    if (root != NULL)
    {
        PostOrder(root->left);
        PostOrder(root->right);

        cout << root->bookID
             << " - " << root->title << endl;
    }
}