class Solution {
public:
    vector<string > ans;
    vector<string> generateParenthesis(int n) 
    {
        string stack = "" ;
        dfs(0 , 0 , n ,stack);
        return ans;
    }

    void dfs(int open , int close , int n , string &stack )
    {
        if(open == n && open == close )
        {
            ans.push_back(stack);
            return ;
        }

        if(open < n)
        {
            stack+= "(";
            dfs(open+1 , close , n , stack);
            stack.pop_back();
        }

        if(close < open )
        {
            stack +=")";
            dfs(open , close+1 , n , stack);
            stack.pop_back();

        } // pop_back not pop
    }
};
