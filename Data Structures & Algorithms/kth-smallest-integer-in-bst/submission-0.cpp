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
vector < int> arr; 
    int kthSmallest(TreeNode* root, int k) 
    {
        dfs(root ,k);
        return arr[k-1];
    }

    void dfs(TreeNode* Node , int k ) 
    {
        if(!Node)
        return ;


        dfs(Node-> left , k);
        arr.push_back(Node->val);
        dfs(Node->right, k);



        
    }


};
