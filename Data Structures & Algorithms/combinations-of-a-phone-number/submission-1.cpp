class Solution {
public:
    unordered_map <int , string> m;
    vector<string> ans;

    vector<string> letterCombinations(string digits) 
    {

        m[2]="abc";
        m[3]="def";
        m[4]="ghi";
        m[5]="jkl";
        m[6]="mno";
        m[7]="pqrs";
        m[8]="tuv";
        m[9]="wxyz";


        if(digits=="")
        return ans;

        string cur = "";


        dfs(m , digits , 0  , cur );
        return ans;


    }


    void dfs(unordered_map <int,string> &m , string &digits, int j , string cur)
    {
        if(cur.size() >= digits.size())
        {
            ans.push_back(cur);
        }


        string ref = m[digits[j] - '0'];

        for( char c : ref)
        {
            dfs(m , digits, j+1 , cur + c );
        }

        // HERE THE DFS VERY SIMPLE , CUR+C TIME IT == SIZE IT FIILS AND THEN COMES BACK ..

        // A ( D , E , F ) 

        // THEN GO BACK GO 

        // B ( D , E , F ) 






       
    }
};
