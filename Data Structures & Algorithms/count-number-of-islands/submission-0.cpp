class Solution {
public:
        vector<vector<int>> direc = {{1,0} ,{0,1} , {-1 , 0 } , {0 , -1} }; // have to use the curly bracket .. and make global .. and datatype

    int numIslands(vector<vector<char>>& grid) 
    {
        int rows = grid.size();
        int col = grid[0].size();

int count = 0 ;

        for(int i = 0 ; i < rows ; i++ )
        {
             
            for (int j = 0 ; j < col ; j++ )
            {
                if(grid[i][j] == '1') // single quote and only go in if == 1
                {dfs(grid , i , j , rows , col);
                count++;}

            }
        }

        return count ;
        
    }



    void dfs(vector<vector<char>>& grid , int r , int c , int nr , int nc)
    {
        if(r < 0 || c < 0 || r >= nr || c >= nc || grid [r][c] == '0') // here nr and nc use variable 
        return ;


        if(grid[r][c] == '1')
        grid[r][c] = '0';

        for(int i = 0 ; i < 4 ; i++)
        {
            dfs(grid , r + direc[i][0] , c +direc[i][1] , nr , nc );
        }


    }
};
