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
        queue <tuple<TreeNode* , int , int>> q;

        q.push(make_tuple(root , INT_MIN, INT_MAX));

        while(!q.empty())
        {
            auto [node , min , max ] = q.front();

            if(!(node-> val > min && node-> val < max))
            return false;

            if(node->left)
            q.emplace(node->left , min , node->val);

            if(node->right)
            q.emplace(node->right , node->val , max);

            q.pop(); // imp else it will just see the front .. 
            /*
            just define data type for tuple 
            make_tuple
            auto [ a , b , c ] = q.front() 
            
            */


        }
        return true;

    }
};
