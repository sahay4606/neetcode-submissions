class Solution {
public:
vector <vector<int>> direc = {{1, 0 } , {0,1 } , {-1 , 0 } , {0 , -1}};
    int maxAreaOfIsland(vector<vector<int>>& grid) 
    {
        int rows = grid.size();
        int col = grid[0].size();
        int maxa = 0 ; 
        int a = 0 ;
        int o = 0 ; 
        for (int i= 0 ; i < rows; i++) // mistake of name
        {
            for (int j = 0 ; j < col ; j++ )
            if(grid[i][j] == 1) // not written [i] [j]
           {
            a = dfs(grid , i , j , rows , col  , o);
            maxa = max(maxa , a);
           }
        }

        return maxa;
        
    }

   int dfs(vector <vector <int>> &grid ,int r , int c , int nr , int nc , int a )
    {
        
        
        if(r < 0  || c < 0 || r >= nr || c >= nc || grid[r][c] == 0)
        return a ;

        if (grid[r][c] == 1)
       { a++;
       grid[r][c] = 0; 

       }

       for (int i = 0 ; i < 4 ; i++ )
       {
           a = dfs(grid , r + direc[i][0] , c + direc[i][1] , nr , nc , a);
       }

       // like say it does not get a valid a value till now it does not return it see other value in the loop , if none of then is valid , then that value is return finally at the bottom 

       return a;

       

        
    }
};
 