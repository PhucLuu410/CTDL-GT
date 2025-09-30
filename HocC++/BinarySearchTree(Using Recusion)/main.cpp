#include <iostream>
class TreeNode
{
public:
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int val)
    {
        this->val = val;
        this->left = nullptr;
        this->right = nullptr;
    }
};

class Solution
{
public:
    TreeNode *insertIntoBST(TreeNode *root, int val)
    {
        TreeNode *currentNode;
        currentNode = root;
        if (currentNode == nullptr)
        {
            return new TreeNode(val);
        }
        if (val < currentNode->val)
        {
            if (currentNode->left == nullptr)
            {
                currentNode->left = new TreeNode(val);
            }
            else
            {
                insertIntoBST(currentNode->left, val);
            }
        }
        else
        {
            if (currentNode->right == nullptr)
            {
                currentNode->right = new TreeNode(val);
            }
            else
            {
                insertIntoBST(currentNode->right, val);
            }
        }
        return root;
    }
};
int main()
{
    TreeNode *root = new TreeNode(4);
    Solution s;
    s.insertIntoBST(root, 2);
    s.insertIntoBST(root, 7);
    return 0;
}