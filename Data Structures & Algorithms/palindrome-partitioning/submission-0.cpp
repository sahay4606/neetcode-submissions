class Solution {
public:
vector<vector<string>> ans; //
    vector<vector<string>> partition(string s) 
    {
        vector<string> ca ;

        dfs(s ,  ca , 0);
        return ans;
    }

    bool palindrome (int a , int b , string & s)
    {
        while(b>a)
        {
            if(s[b] != s[a])
            return false;

            a++;
            b--;

        }
        return true;
    }

    void dfs(string &s ,  vector<string> ca , int j)
    {
        if(j >= s.size())
        {
            ans.push_back(ca);
            return;///

        }
       
        for (int i = j ; i < s.size() ; i++ )
        {

            if(palindrome(j , i , s)) //// j , i 
            {
                ca.push_back(s.substr(j , i-j+1));
                dfs(s , ca , i+1);
                ca.pop_back();


                
            }

           



        }
    }


};
