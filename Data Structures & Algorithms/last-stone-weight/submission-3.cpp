class Solution {

priority_queue <int , vector<int>> q;


public:
    int lastStoneWeight(vector<int>& stones) 
    {
        for(int a : stones)
        {
            q.push(a);
        }

       return sort (q);

        
    }

    int sort(priority_queue <int , vector<int>> q)
    {


        while(q.size() > 1)
        {
        int first = q.top();
        q.pop();

        int second = q.top();
        q.pop();


        

        if(first!=second)
        q.push(first-second);
        }

        if(q.size() == 0)
        return 0;

        return q.top();


    }




};
