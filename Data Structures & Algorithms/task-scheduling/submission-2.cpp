class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) 
    {
        // x - - x y - - y 
        // x y - x y 

        // max heap and put all the freq in that 

        vector < int> v (26, 0);

        for ( char a : tasks)
        {
            v[a  - 'A']++;
        }

        priority_queue < int , vector<int> > maxheap;
        for(int a : v )
        {
            if(a > 0)
            maxheap.push(a);
        }

        queue <pair <int, int>> q;

    

        int time = 0;


        while(!maxheap.empty() || !q.empty())
        {
            time ++;
            if(!maxheap.empty()) // max heap have some value 
            {
                int count= maxheap.top() - 1;

                if(count > 0)
                q.push({count , time + n}) ;

                maxheap.pop();
            }
            
            if(!q.empty())
            if(q.front().second == time)
            {
                maxheap.push(q.front().first);
                q.pop();

            }

        }

        return time;



        
        
    }
};
