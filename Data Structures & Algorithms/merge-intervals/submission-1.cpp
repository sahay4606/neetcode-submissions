class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) 
    {
        sort(intervals.begin() , intervals.end());
        vector <vector<int>> res;
        res.push_back(intervals[0]);

        int n = intervals.size();
        int i = 0;
        int j =0 ; 

        while ( i < n )
        {
            while (i < n && res[j][1] >= intervals[i][0])
            {res[j][0] = min(res[j][0] , intervals[i][0]);
            res[j][1] = max (res[j][1] , intervals[i][1]);
            i++ ;
            }

            if(i < n && res[j][1] < intervals[i][0])
            {
                res.push_back(intervals[i]);
                j++;
                i++;
            }
            


        }
            return res;

        
    }
};
