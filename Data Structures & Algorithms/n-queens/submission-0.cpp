class Solution {
public:
vector<vector<string> > ans;
vector <bool> col , pd , nd ;
vector<string> cur ;


    vector<vector<string>> solveNQueens(int n) 
    {

        /*
        * resize command use 
        *board resize also imp 

        all bool , board , cur in the glbal space

        if(r==n) statement for putting into ans , we want to track all the variation , put for now in cur and then update for 1cycle(full board) into ans;

        we can make global +d , -d , col as recursion on way back is also setting thing by doin undo 

        *cur is 1 full board .. structure 




        */

        col.resize (n , false);
        pd.resize(2*n ,false );
        nd.resize( 2*n , false);

        cur.resize(n,string(n,'.')); 

        




        // dfs(col , pd , nd , n , 0 , 0 , cur ) ; // onl

        dfs(0 , n);
        return ans;



        
    }

    // void dfs(vector<bool> col , vector < bool> pd, vector <bool> nd , int n , int r,int c,vector<string> cur )
    void dfs(int r , int n)
    {
        if(r==n)
        {
            ans.push_back(cur);
            return;
        }

        for(int c = 0 ; c < n ; c++)
        {

        if(col[c] || pd[r+ c] || nd[r-c+n ] )
        continue;

        cur[r][c]='Q';
        col[c]= true;
        pd[r+c]= true;
        nd[r-c+n]= true;


        dfs(r+1 , n);



        col[c]= false;
        pd[r+c] = false;
        nd[r-c+n] = false;
        cur[r][c] = '.';

        

        }





        

    }



};
