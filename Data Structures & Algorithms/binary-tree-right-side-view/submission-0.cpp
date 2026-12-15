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
    vector<int> rightSideView(TreeNode* root) 
    {
        vector <int> res;
        queue <TreeNode*> q;

        q.push(root);

        while(!q.empty())
        {
            // think of the pointer to define 

            TreeNode* right = nullptr;
            int l = q.size();

            for(int i = 0 ; i < l ; i++) //push pop mechanism
            {
                TreeNode* Node = q.front();
                q.pop();
                if(Node)
                {
                    right= Node;
                    q.push(Node->left);
                    q.push(Node->right);
                }
            }

            if(right)
            {
                res.push_back(right->val);
            }
        }
        return res; //
        
    }
};
