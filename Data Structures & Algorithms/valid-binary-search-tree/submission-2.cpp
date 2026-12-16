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
    bool isValidBST(TreeNode* root) 
    {
        return dfs(root , INT_MIN , INT_MAX);

    }

    bool dfs(TreeNode* Node , int min , int max)
    {
        if(!Node)
        return true;

        if(!(Node->val > min  &&   Node->val < max))
        return false;

        return dfs(Node->left , min , Node->val ) && dfs(Node->right , Node->val , max);
    }
};
