/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) 
    {
        // make start and end vector , and sort , and if min comes from min then count ++;;

        int count  = 0 ;

        vector < int> s ;
        vector<int> e;

        for(auto interval : intervals)
        {
            s.push_back(interval.start);
            e.push_back(interval.end);

        }

        sort (s.begin() , s.end());
        sort (e.begin() , e.end());

        int i = 0; 
        int n = s.size();
        int j = 0;
        int maxc = 0;

        while ( i < n )
        {
            if (min(s[i] , e[j] ) == s[i] && s[i] != e[j])
            {
                count ++;
                i++;

                maxc = max(count ,maxc );

            }

            else 
            {j++;
            count --;}

            
        }

        return maxc;
    }
};
