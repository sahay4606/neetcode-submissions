class Solution {
public:
vector<vector<int>> ans;
    vector<vector<int>> subsetsWithDup(vector<int>& nums) 
    {
        vector<int>cur;
        sort(nums.begin() , nums.end());
        dfs(0 , nums , cur );
        return ans;
        
    }


    void dfs(int j ,vector <int> &nums , vector <int> cur)
    {
        ans.push_back(cur);

        for(int i = j ; i < nums.size() ; i++)
        {
            if(i > j  && nums[i-1] == nums [i] )
            continue;

            cur.push_back(nums[i]);
            dfs(i + 1 , nums , cur );
            cur.pop_back();




        }

        
        
    }
};
