class Solution {
public:
vector<vector<int>>ans;
vector<int>cur;

void dfs(int i , int total , vector<int>&nums, int target)
{
    // if(total+nums[i] > target)
    // return;

    if(total == target)
    {
        ans.push_back(cur);
        return;
    }


    if(total > target)
    {
        return;
    }

    // if(total+nums[i] == target)
    // {
    //     ans.push_back(cur);
    //     return;
    // }

    for(int j = i ; j < nums.size(); j++) // no prev index for duplicate
    {
        




        cur.push_back(nums[j]);

    //     if(total == target)
    // {
    //     ans.push_back(cur);
    //     return;
    // }
        dfs(j , total+nums[j] , nums, target);
        cur.pop_back();


    }



}















public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        sort(nums.begin() , nums.end());
        dfs(0,0,nums,target);
        return ans;

        
    }
};
