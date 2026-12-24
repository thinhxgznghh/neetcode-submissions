/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    int maxDepth(TreeNode* root) 
    {
        if (root == nullptr) 
        {
            return 0;
        }
        
        int leftDepth = maxDepth(root->left);
        int rightDepth = maxDepth(root->right);
        
        return 1 + max(leftDepth, rightDepth);
    }
};

/**
*My personal solution
struct TNODE
{
    int key;
    TNODE* pLeft;
    TNODE* pRight;
    
    TNODE(int val)
    {
        key = val;
        pLeft = nullptr;
        pRight = nullptr;
    }
};

typedef TNODE* TREE;

int maxDepth(TREE T)
{
    return T = nullptr ? 0 : 1 + max(maxDepth(T->pLeft), maxDepth(T->pRight));
}
**/
