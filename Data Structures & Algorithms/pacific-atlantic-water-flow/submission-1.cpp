class Solution {
public:
vector <int> dr = {0 , 1 , 0 , -1};
vector <int> dc = {1 , 0 , -1  , 0};

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) 
    {
        
            int rows = heights.size();
        int col = heights[0].size();
        vector <vector <int> > atl (rows , vector<int> (col , -1));
        vector <vector<int>> pac ( rows , vector<int> (col , -1 ));

        for(int c = 0 ; c < col ; c++)
        {
            dfs(0 , c , pac , heights , rows , col );
            dfs(rows -1 , c, atl , heights , rows , col  );
        }

        for(int r = 0 ; r < rows ; r++)
        {
            dfs ( r , 0 , pac , heights , rows , col);
            dfs( r , col - 1 , atl , heights , rows , col);

        }

        vector <vector <int>> res ;
        for(int i = 0 ; i < rows ; i++)
        {
            for (int j = 0 ; j < col ; j++)
            {
                if(atl[i][j] == 1 && pac[i][j] == 1)
                res.push_back({i , j});
            }
        }

        return res ; /// imp 

    }


    void dfs(int r , int c , vector <vector<int>>& ocean , vector<vector<int>> & heights , int rows , int col)
    {
        // if entered / visited this dfs , mark as true 
        ocean[r][c] = 1;

        for(int i = 0 ; i < 4 ; i++)
        {
            int nr = r  + dr[i];
            int nc = c + dc[i];
        

        if(nr <rows && nc < col && nr > -1 && nc >-1 && ocean[nr][nc] != 1 && heights[nr][nc] >= heights[r][c])
        dfs(nr , nc , ocean , heights , rows , col);
        }

    }
};
