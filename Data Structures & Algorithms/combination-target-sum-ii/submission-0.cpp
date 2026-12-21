class Solution {
public:
vector<vector<int>> ans;
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) 
    {
        // to ascend order and pair the same ones together , and within that 1 at a time , 2 at a time and 3 at a time ..etc
        vector<int> cur;
         sort(candidates.begin() , candidates.end());
        dfs(0, 0 , cur , candidates , target);

        // dont miss sorting 

        return ans;


    }



    void dfs(int i , int total , vector<int>& cur , vector<int> candidates ,int target)
    {
        if(total == target)
        {ans.push_back(cur);
        return;
        } // record and return


        for(int j = i ; j < candidates.size(); j++)
        {
            if(total + candidates[j] > target)
            {
                break;
            }


            if(j > i  && candidates[j] == candidates[j-1] )
             continue;

        cur.push_back(candidates[j]);
        dfs(j+1 , total+ candidates[j] , cur , candidates, target);
        cur.pop_back();


            

        }
    }
};
