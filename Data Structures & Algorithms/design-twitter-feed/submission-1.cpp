class Twitter {
public:
int count; /// declared in here
unordered_map <int , vector<pair<int,int>>> tweetmap; ////
unordered_map <int , set<int>> followmap;
    Twitter() 
    {
     count = 0 ; // no int
    }
    
    void postTweet(int userId, int tweetId) 
    {
        tweetmap[userId].push_back({count++ , tweetId});
    }
    
    vector<int> getNewsFeed(int userId) 
    {
        vector <int> res;
        auto comp = [] (const vector<int> &a , const vector<int> &b)
        {
            return a[0] < b[0];

        };

        priority_queue <vector<int> , vector<vector<int>> , decltype(comp) > maxheap(comp);
        // count , tweedid , fid , index
        followmap[userId].insert(userId);

        for(int follow : followmap[userId]) // followMap[userId]
        {
            if(tweetmap[follow].empty()) continue; /////
            int index = tweetmap[follow].size() - 1 ; 
            maxheap.push({tweetmap[follow][index].first , tweetmap[follow][index].second , follow , index});

        }

        while(!maxheap.empty() && res.size() < 10  ) // && and < 
        {
            vector <int> cur =  maxheap.top();
            res.push_back(cur[1]); //// cur [1] 
            maxheap.pop();
            if(cur[3] > 0)
            {
                -- cur[3] ;
                maxheap.push({tweetmap[cur[2]][cur[3]].first,tweetmap[cur[2]][cur[3]].second , cur[2] , cur [3] } );
            }

            
        }


                return res;




    }
    
    void follow(int followerId, int followeeId) 
    {
        followmap[followerId].insert(followeeId);

    }
    
    void unfollow(int followerId, int followeeId) {
        followmap[followerId].erase(followeeId);

        
    }
};
