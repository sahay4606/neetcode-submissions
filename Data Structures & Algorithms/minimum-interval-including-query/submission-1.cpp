class Solution {
public:
    vector<int> minInterval(vector<vector<int>>& intervals, vector<int>& queries) {
        // make the heap of interval , min heap .. 
        // say query to find is 3 , we have [1,2] , [3, 5]
        // put the 2 interval whose start value is less = to 3 , 
        // for the top see the end , if that also less pop and continue till we find 

        auto a = [] (const vector <int> &a , const vector <int> & b )
        {
         return a[0] < b[0] || (a== b && a[1] < b[1]);
         };

        sort(intervals.begin() , intervals.end() , a);

        // sort (queries.begin() , queries.end());

        auto comp = []  (const pair <int,int> &a , const pair <int, int> &b) // pair passesd 
        {
     return a.first > b.first || (a.first== b.first && a.second > b.second) ;
     };

     vector <int> res(queries.size() , -1) ; // pre initialise hi -1 

        priority_queue <pair<int, int> , vector<pair<int, int>>, decltype(comp)> minheap;
        int i = 0 ; 

        vector <pair <int , int> > iq; 
        for(int i = 0 ; i  < queries.size() ; i ++) iq.push_back({queries[i] , i});
        sort(iq.begin() , iq.end()); // this full section important to preserve the index


        for ( auto [q , idx] : iq)
        {
            while (i < intervals.size() && intervals[i][0] <= q ) // <=  and i < interval.size() 
           { minheap.push({intervals[i][1] -intervals[i][0]  +1 , intervals[i][1]} ); 
            i++;}// right - left + 1 

            // while (!minheap.empty())
            // {
            //     if(minheap.top().second < q )
            //     minheap.pop();

            //     else
            //     {res.push_back(minheap.top().first);
            //     break;}


            //     if(minheap.empty())
            //     res.push_back(-1);

            // }

            while(!minheap.empty() && minheap.top().second< q)
            minheap.pop();

            if(!minheap.empty() && minheap.top().second >= q) // > and > = difference see carefully
            res[idx] = minheap.top().first;



        }

        return res;



        
        }
    
};
