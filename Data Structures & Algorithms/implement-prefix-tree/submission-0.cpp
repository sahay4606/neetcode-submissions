class TireNode
{   
public:
TireNode* character[26];
bool endword ;
    TireNode() 
    {
        for(int i = 0 ; i < 26 ; i++)
        {
            character[i] = nullptr;
        }
        endword = false;
    }
};



class PrefixTree {
    TireNode* root;

public:
    

    PrefixTree() 
    {
         root = new TireNode();

    }

    
    void insert(string word) 
    {
        TireNode* cur = root;
        for(char k : word)
        {
            int a = k - 'a';
            if(cur->character[a]== nullptr)
            {
               // TireNode character = new TireNode;
               cur->character[a] = new TireNode();
            }
            cur = cur -> character[a]; 
        }
         cur->endword = true;

    }
    
    bool search(string word) 
    {
        TireNode* cur = root;
        for(char k : word)
        {
            int a = k-'a';
            if(cur->character[a] == nullptr)
            {
                return false;
            }
            cur = cur-> character[a];
        }
            return cur-> endword;

    }
    
    bool startsWith(string prefix) 
    {
        TireNode* cur = root;
        for(char k : prefix)
        {
            int a = k-'a';

            if(cur->character[a] == nullptr)
            {
                return false;
            }
            cur = cur-> character[a];
        }
        return true;
    }
};
