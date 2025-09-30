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
        TreeNode *Node;
        Node = root;
        if (root == nullptr)
        {
            return new TreeNode(val);
        }
        else
        {
            while (true)
            {
                if (val > Node->val)
                {
                    if (Node->right == nullptr)
                    {
                        Node->right = new TreeNode(val);
                        break;
                    }
                    else
                    {
                        Node = Node->right;
                    }
                }
                else
                {
                    if (Node->left == nullptr)
                    {
                        Node->left = new TreeNode(val);
                        break;
                    }
                    else
                    {
                        Node = Node->left;
                    }
                }
            }
            return root;
        }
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