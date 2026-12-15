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
    int count = 0;
    int goodNodes(TreeNode* root) 
    {
        dfs(root , root->val);
        return count;
        
    }

    void dfs(TreeNode* Node , int max)
    {
        if(!Node)
        return ;

        if( Node -> val >= max) // dry run to see the logic == case missing 
        {max = Node -> val;
        count ++;}


        dfs(Node -> left , max) ;
        dfs(Node -> right, max);

        
    }
};
