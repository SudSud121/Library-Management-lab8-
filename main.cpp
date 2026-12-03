#include "Insert.h"
#include "Search.h"
#include "InOrder.h"
#include "PreOrder.h"
#include "PostOrder.h"
#include "FindMinimum.h"
#include "FindMaximum.h"

int main()
{
    TreeNode* root = NULL;

    int choice, id;
    string title;

    do
    {
        cout << "\n===== LIBRARY BOOK SYSTEM =====\n";
        cout << "1. Insert New Book\n";
        cout << "2. Search Book by ID\n";
        cout << "3. InOrder Traversal\n";
        cout << "4. PreOrder Traversal\n";
        cout << "5. PostOrder Traversal\n";
        cout << "6. Find Minimum ID\n";
        cout << "7. Find Maximum ID\n";
        cout << "8. Exit\n";

        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter Book ID: ";
            cin >> id;

            cin.ignore();

            cout << "Enter Book Title: ";
            getline(cin, title);

            root = Insert(root, id, title);

            cout << "Book Inserted Successfully!\n";
            break;

        case 2:
            cout << "Enter Book ID: ";
            cin >> id;

            {
                TreeNode* result = Search(root, id);

                if (result != NULL)
                    cout << "Book Found: " << result->title << endl;
                else
                    cout << "Book Not Found!\n";
            }
            break;

        case 3:
            cout << "\nInOrder Traversal:\n";
            InOrder(root);
            break;

        case 4:
            cout << "\nPreOrder Traversal:\n";
            PreOrder(root);
            break;

        case 5:
            cout << "\nPostOrder Traversal:\n";
            PostOrder(root);
            break;

        case 6:
            {
                TreeNode* min = FindMinimum(root);

                if (min != NULL)
                    cout << "Minimum ID: " << min->bookID << endl;
                else
                    cout << "Tree is Empty!\n";
            }
            break;

        case 7:
            {
                TreeNode* max = FindMaximum(root);

                if (max != NULL)
                    cout << "Maximum ID: " << max->bookID << endl;
                else
                    cout << "Tree is Empty!\n";
            }
            break;

        case 8:
            cout << "Program Exit!\n";
            break;

        default:
            cout << "Invalid Choice!\n";
        }

    } while (choice != 8);

    return 0;
}