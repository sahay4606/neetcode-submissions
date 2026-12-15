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
        return dfs(root , INT_MIN ,  INT_MAX  );
    
    }

    bool dfs (TreeNode* node , long min , long max)
    {
        if (!node)
        return true;

        if(!(node-> val > min && node -> val < max))
        {
            return false;
        }

        return (dfs(node -> left , min , node -> val) && dfs(node -> right , node -> val ,max));

        // both bounded , in different direction .. so just have to see that .. both return with && avoid checking all cases 
    }
};
