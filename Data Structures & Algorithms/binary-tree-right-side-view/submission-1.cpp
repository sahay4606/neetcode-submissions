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
    vector <int> res; // global public variable 


    vector<int> rightSideView(TreeNode* root) 
    {

        dfs(root , 0);
        return res;
    }


        void dfs(TreeNode* Node , int depth) 
        // recursion think ( first select all  right if fully put in res  then go left) 
        {
            if (!Node)
            return ;

            if(res.size() == depth)
            {
                res.push_back(Node->val);
            }
            dfs(Node->right, depth+1);
            dfs(Node->left, depth+1);

        }
        
    
};
