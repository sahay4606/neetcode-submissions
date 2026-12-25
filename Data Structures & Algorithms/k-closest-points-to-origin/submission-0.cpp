class Solution {
public:
    vector<vector<int>> ans;
vector<vector<int>> kClosest(vector<vector<int>>& points, int k) 
    {
        auto comp = [](const vector<int>&a , const vector<int>&b )
        {
            return a[0]*a[0] + a[1] * a[1] > b[0] * b[0] + b[1]* b[1];
        }; // end with ; 

        //queue opposite to sort , so here > means father so move it down priority .. 

        // auto ... [] ... const the vector on whom the operation to perform ... then the return 

        priority_queue<vector<int> ,vector<vector<int>> ,decltype(comp)> q(points.begin(), points.end() , comp); // shortest at the top 

// good way to define the q 
       


        for (int i = 0 ; i < k ; i++)
        {
            ans.push_back(q.top());
            q.pop();
        }

        return ans;






    }

   
};
