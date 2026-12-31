class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int rows = grid.size();
        int col = grid[0].size();

        // time track( per cycle --->> 2  loop) and source(rot fruit)s increases too .. 

        queue <pair<int,int>>  q;
        int fresh = 0 ; 
        int time = 0 ; 

        for(int i = 0 ; i < rows ; i++)
        {
            for (int j = 0 ; j < col ; j++)
            {
                if(grid[i][j] == 2)
                q.push({i , j});

                if(grid[i][j] == 1)
                fresh++;

            }
        }

        vector <int> rd = {1 , -1  , 0 , 0};
        vector <int> cd = {0 , 0 , 1 , -1};




        while(!q.empty()&& fresh >0) // this fresh > 0 help in removing unwanted extra minute at last .. finsh is the work is done 
        {
            int size = q.size();
            while(size--)
            {
                    auto [r , c] = q.front();
                    q.pop();
                    for(int i= 0 ; i < 4 ; i++)
                    {
                        int nr = r + rd[i];
                        int cr= c + cd[i];
                    

                    if(nr < rows && cr < col && nr > -1 && cr >-1 && grid[nr][cr] == 1)
                    {
                        grid[nr][cr] = 2 ;
                        q.push({nr , cr});
                        fresh--;
                        
                    }

                    }

                    
            }
            time++; // time outside as we have to update the minute , for each cycle
            
        }

        return fresh == 0 ? time : -1 ; 
    }
};
