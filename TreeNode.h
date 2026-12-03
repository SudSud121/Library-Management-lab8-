#ifndef TREENODE_H
#define TREENODE_H

#include <iostream>
#include <string>
using namespace std;

struct TreeNode
{
    int bookID;
    string title;

    TreeNode* left;
    TreeNode* right;

    TreeNode(int id, string name);
};

#endif