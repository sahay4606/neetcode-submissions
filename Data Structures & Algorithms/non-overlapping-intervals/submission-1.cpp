class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) 
    {
        sort (intervals.begin() , intervals.end());
        vector <vector <int>> res;
        int count =0;

        res.push_back(intervals[0]);

        for(auto interval : intervals)
        {
            if(res.back()[1] > interval[0])
           { count++;
           res.back()[1] = min(res.back()[1], interval[1]);
            continue;}

            res.push_back(interval);


        }

        return count -1;

    }
};
