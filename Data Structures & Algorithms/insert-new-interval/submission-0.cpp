class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval)    
    {
        /// only 1 new interval to be added ...
        // skip and put directly the non overlap left and right .. 
        // just see for the one overlapping 


        int i = 0 ; 
        int n = intervals.size();
        vector <vector<int>> res;

        while( i < n && intervals[i][1] < newInterval[0] )
        {
            res.push_back(intervals[i]);
            i++;
        }

        while ( i < n &&  newInterval[1]>= intervals[i][0] )// no curr , newinterval ko hi edit kardo 
        {

            newInterval[0] = min(intervals[i][0] , newInterval[0]);
            newInterval[1]= max (intervals[i][1] , newInterval[1]);
            i++;
            
        }
        res.push_back(newInterval);


        while(i < n)
        {
            res.push_back(intervals[i]);
            i++;
        }



        return res;

        // name of the variable ans res , see 


    }
};
