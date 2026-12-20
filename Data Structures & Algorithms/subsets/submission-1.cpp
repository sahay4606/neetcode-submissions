class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) 
    {
        vector<vector<int>> ans;
        vector<int> subset;

        dfs(nums , 0 , subset , ans );
        return ans;

        
        
    }

    void dfs(vector<int> nums , int i  , vector<int>&subset , vector<vector<int>> &ans)
    {
        // simply , only put in ans when i = nums.size();

        if(i>= nums.size())
        {
            ans.push_back(subset);
            return;

        }

        subset.push_back(nums[i]);
        dfs(nums, i+1 , subset , ans);
        subset.pop_back();
        dfs(nums, i+1 , subset , ans);

        // 2 dfs call , so that i goees it order max size to dec to [] in 1 ,2 , 3 example , 123 , 13 , 12 , 1 , then remove that 1 fully , and go using the one .. remaning , 
    }
};
