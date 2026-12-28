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
    bool canAttendMeetings(vector<Interval>& intervals)
     {

        auto comp = [] (const Interval &x , const Interval& y) // no semi colon ..  < > like <interval> 
        {
            return x.start< y.start;
        };
        sort(intervals.begin() , intervals.end(), comp);
        
        // decltype only inside if defining , here only comp , and the datatype of the thing not int , but <Interval> and x.start  ( start keyword how it was defined)

        for(int i = 1 ; i < intervals.size() ; i++) // intervals take care 
        {
            if ( intervals[i].start < intervals[i-1].end)
            return false;
        }

        // take care of the name ,intervals ,not interval ..in here

        return true;

       
    }
};
