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
    int ans = INT_MIN;
    int maxPathSum(TreeNode* root) 
    {
        dfs(root);
        return ans;
    }

    int dfs(TreeNode* root)
    {
        if(!root)
        return 0;

        int left = max(0, dfs(root->left)); // so that -ive dont tarnish the thing.
        int right = max(0, dfs(root-> right)); // this 0 is for say not more -ive than that ... so will work for all the negative value too 

        ans = max(ans , root->val + left + right); //there is 1 node in any case .. could be + or - 
        return root->val + max(left , right); // return and update in ans
    }

};
