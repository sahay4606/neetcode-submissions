class TireNode
{
public:
vector<TireNode*> character;
string word;

TireNode() : character(26,nullptr) , word("") {} /// ,

};




class Solution {
public:
    TireNode* root = new TireNode();
    vector <string> ans;

    void insert (string word) /// ; 
    {
        TireNode* cur = root;
        for(char q : word)
        {   
            int k = q - 'a';
            if(cur->character[k] == nullptr)
             cur->character[k] = new TireNode();///

            cur = cur->character[k]; ///
        }
        cur->  word = word;
    }


    vector<string> findWords(vector<vector<char>>& board, vector<string>& words)  
    {  
        int r = board.size();
        int c = board[0].size();

        for(string a : words)
        {
            insert(a);
        }

        for(int i = 0 ; i < r ; i++)
        {
            for (int j = 0 ; j < c ; j++)
            {
                dfs(board ,i , j , root );
            }
        }

        return ans;

    }

        void dfs(vector<vector<char>>&board , int r , int c ,TireNode* root) 
        {
            TireNode* cur =root;


            if(r < 0  || c  < 0 || r >=  board.size() || c>= board[0].size())
            return ;

            

           
            char k = board[r][c];

            if(k == '#') /// ''
            return;

            int a = k - 'a';

            if(cur->character[a] == nullptr )
            {
                return;
            }

             cur  = cur -> character[a]; // placed at above , 



            if(cur->word != "")
            { 
                ans.push_back(cur->word); ///
                cur -> word = "" ; /////

            }


            board[r][c] = '#' ;

            dfs(board , r+1 , c ,cur);
            dfs(board , r , c+1 ,cur);
            dfs(board , r-1 , c ,cur);
            dfs(board , r , c-1 ,cur);

            board[r][c] = k;




        }


};
