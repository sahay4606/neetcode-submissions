class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) 
    {
        // for min time - multi source bfs

        int rows = grid.size();
        int col = grid[0].size();

        queue <pair <int, int>> q; // queue itself means vector type thing .. 


        for(int i = 0 ; i < rows ; i++)
        {
            for(int j = 0 ; j < col ; j++)

            if(grid[i][j] == 0 )
            q.push({i , j}); // for queue only push 

        }

        vector<int> rd= {0 , 1 , -1 ,0  }; // 01 . 10 -10 , 0-1
        vector<int> cd = {1 , 0 , 0 , -1}; // int needed


        while(!q.empty())
        {
            // for(auto [r,c] : q.front())
            // {
            auto [r,c] = q.front(); // = thing and [r, c]
            q.pop();
               
                for(int i = 0 ; i < 4 ; i++)
                {
                int nr = r + rd[i];
                int nc = c +cd[i];

                if(nr < rows  && nc < col  && nr >=0 && nc >= 0 && grid[nr][nc] == INT_MAX)
                {
                    grid[nr][nc] = grid[r][c] + 1;
                    q.push({nr , nc});
                }


                }

            
        }
    }
};
