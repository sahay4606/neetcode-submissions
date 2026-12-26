class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) 
    {
        vector<int> f(26, 0);
        priority_queue <int , vector<int>> maxheap;

        for(char A : tasks)
        {
            f[A - 'A']++;
        }

        for(int a : f)
        {
            if(a> 0)
            maxheap.push(a);
        }

        int time = 0 ;
        // vector <pair<int, int>> p;
        queue <pair <int, int>> p; // queue , as the fresh task to go is always ready to use and pop using front and pop

        while(!maxheap.empty() || !p.empty() )
        {
             time ++;

            if(!maxheap.empty())
            {
            int count = maxheap.top()-1;
            maxheap.pop();
            

            

            if(count > 0) //// imp as count can be 0 
            p.push({count , n + time});

            }

            
            if (!p.empty() && p.front().second == time)
           { maxheap.push(p.front().first);
            p.pop();}

           
        }

        return time;



        

        
        
    }
};
