#include <iostream>
#include <vector>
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
        TreeNode *temp;
        temp = root;
        if (root == nullptr)
        {
            return new TreeNode(val);
        }
        else
        {
            while (true)
            {
                if (val > temp->val)
                {
                    if (temp->right == nullptr)
                    {
                        temp->right = new TreeNode(val);
                        break;
                    }
                    else
                    {
                        temp = temp->right;
                    }
                }
                else
                {
                    if (temp->left == nullptr)
                    {
                        temp->left = new TreeNode(val);
                        break;
                    }
                    else
                    {
                        temp = temp->left;
                    }
                }
            }
            return root;
        }
    }

    TreeNode *deleteNode(TreeNode *root, int key)
    {
        if (root == nullptr)
        {
            return nullptr;
        }
        else
        {
            if (key > root->val)
            {
                root->right = deleteNode(root->right, key);
            }
            else if (key < root->val)
            {
                root->left = deleteNode(root->left, key);
            }
            else
            {
                if (root->left == nullptr && root->right == nullptr)
                {
                    return nullptr;
                }
                if (root->right == nullptr && root->left != nullptr)
                {
                    return root->left;
                }
                if (root->right != nullptr && root->left == nullptr)
                {
                    return root->right;
                }
                if (root->right != nullptr && root->left != nullptr)
                {
                    TreeNode *LeftMostNode;
                    LeftMostNode = root->right;
                    while (LeftMostNode->left == nullptr)
                    {
                        LeftMostNode = root->left;
                    }
                    root->val = LeftMostNode->val;
                    deleteNode(root->right, LeftMostNode->val);
                }
            }
            return root;
        }
    }
    TreeNode *searchBST(TreeNode *root, int val)
    {
        TreeNode *temp;
        temp = root;
        while (temp != nullptr)
        {
            if (val > temp->val)
            {
                temp = temp->right;
            }
            else if (val < temp->val)
            {
                temp = temp->left;
            }
            else
            {
                return temp;
                break;
            }
        }
        return nullptr;
    }

    std::vector<int> preorderTraversal(TreeNode *root)
    {
        std::vector<int> temp;
        if (root == nullptr)
        {
            return temp;
        }
        temp.push_back(root->val);
        std::vector<int> left = preorderTraversal(root->left);
        std::vector<int> right = preorderTraversal(root->right);
        for (int i = 0; i < left.size(); i++)
        {
            temp.push_back(left[i]);
        }
        for (int i = 0; i < right.size(); i++)
        {
            temp.push_back(right[i]);
        }
        return temp;
    }

    int maxDepth(TreeNode *root)
    {
        int max = 0;
        if (root == nullptr)
        {
            return 0;
        }
        int ChieuCaoCayBenTrai = maxDepth(root->left);
        int ChieuCaoCayBenPhai = maxDepth(root->right);
        return std::max(ChieuCaoCayBenTrai, ChieuCaoCayBenPhai) + 1;
    }

    bool hasPathSum(TreeNode *root, int targetSum)
    {
        return Duyet(root, 0, targetSum);
    }

    bool Duyet(TreeNode *root, int currentSum, int targetSum)
    {
        if (root == nullptr)
            return false;
        currentSum += root->val;
        if (isLeaf(root) == true)
        {
            return currentSum == targetSum;
        }
        bool KQTrai = Duyet(root->left, currentSum, targetSum);
        bool KQPhai = Duyet(root->right, currentSum, targetSum);
        return KQTrai || KQPhai;
    }
    bool isLeaf(TreeNode *root)
    {
        return root->left == nullptr && root->right == nullptr;
    }
};
int main()
{
    TreeNode *root = new TreeNode(5);
    TreeNode *node1 = new TreeNode(1);
    TreeNode *node2 = new TreeNode(2);
    TreeNode *node3 = new TreeNode(3);
    TreeNode *node0 = new TreeNode(0);
    TreeNode *node6 = new TreeNode(6);
    TreeNode *node7 = new TreeNode(7);
    root->left = node1;
    root->right = node6;
    node1->left = node0;
    node1->right = node3;
    node3->left = node2;
    node6->right = node7;
    Solution s;
    std::cout << "\n"
              << s.maxDepth(node3) << std::endl;
    std::cout << s.isLeaf(node1);
    return 0;
}