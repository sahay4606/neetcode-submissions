class Solution {
public:
vector<vector<int>> ans;

    vector<vector<int>> permute(vector<int>& nums) 
    {
        dfs(nums , 0);
        return ans;
    }

   void dfs(vector<int>&nums , int j ) 
    {
        if(j == nums.size())
        {
            ans.push_back(nums);
            return ;
        }


        for (int i = j ; i < nums.size() ; i++)
        {
            swap(nums[j] ,  nums[i]);
            dfs(nums , j + 1);
            swap(nums[i] , nums[j] );
            

        }
    }
};
