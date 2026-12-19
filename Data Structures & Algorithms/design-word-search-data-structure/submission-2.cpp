class TireNode
{
    public:
     vector<TireNode*> character;
        bool eow ;

        // TireNode{
        TireNode () : character(26,nullptr) , eow(false) {}
        // }
};


class WordDictionary {
public:
    TireNode* root;


    WordDictionary() 
    {
       root = new TireNode();

    }
    
    void addWord(string word) 
    {
        TireNode* cur = root;
        for(char a : word)
        {
            int k = a - 'a';
            if(cur->character[k] == nullptr )
            {
                cur->character[k] = new TireNode(); // no TireNode* 
            }
            cur = cur-> character[k]; ///
        }
        cur->eow = true;
    }
    
    bool search(string word) 
    {
        return dfs(word , 0 , root); ///
    }


   bool dfs(string word , int j , TireNode* root)
    {
        TireNode* cur = root;  ///
        // use of index based loop 
        for(int i = j ; i < word.size() ;i++) //  so in recursion they dont start from the start but the j level till which the scene was done 

        // say the word is a.b  0 , 1  ,2 .. so will search a , skip second and then (j would be the value passed .. that is the purpose , will be i + 1 .. so will skip that level and start finding for all possible on that level )
        {
            char c = word[i];
            int k = c - 'a';
            if(c == '.') // b . d -> so b ke sare child to be seen
            {
                for(auto child : cur->character)
                {if(child != nullptr && dfs(word , i+1 , child ))
                return true;}

                return false;
            }

            else
            {
                if(cur->character[k] == nullptr ) ////
                return false;

                cur = cur -> character[k];
            }
        
        }
            return cur-> eow;
    }
};
// separate class or same ? 