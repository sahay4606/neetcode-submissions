class Solution {
public:
bool ans= false;
    bool exist(vector<vector<char>>& board, string word) 
    {
        string cur = "";


        for(int r = 0 ; r < board.size() ; r++)
        {
            for(int c = 0 ; c < board[0].size() ; c++)
            {
            dfs(r , c , cur , word, board , board.size() , board[0].size() , 0 );

            }
        }
        return ans;

        
        
        
    }
    void dfs(int rr , int cc, string cur ,string word,  vector<vector<char>>& board , int r , int  c ,int  i )
    {
        if(cur == word)
       { ans = true;
        return;}

        if(rr < 0 || rr > r -1 || cc < 0 || cc > c-1)
        {
            return ;
        }

        if(board[rr][cc] == '#')
        return ;


        if(i >= word.size() || board[rr][cc] != word[i]) 
        return;

        char k = board[rr][cc];


        cur = cur+board[rr][cc];

      


      

        board[rr][cc] = '#';

        

        dfs(rr + 1  , cc , cur ,word ,  board , r , c , i+1);
        dfs(rr - 1 , cc , cur , word , board , r , c, i+1);
        dfs(rr , cc + 1 , cur ,word , board , r , c, i+1);
        dfs(rr , cc -1 , cur ,word ,  board , r , c, i + 1);

        board[rr][cc] = k ;

        cur.pop_back();
        
    }
};
