/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    Node* cloneGraph(Node* node) 
    {
        unordered_map <Node* , Node* > m;
       return dfs(node , m  );

    }

    Node* dfs(Node* node , unordered_map <Node*, Node* > &m)
    { // m pass by ref 

        if(node == nullptr)
        return nullptr;
// map -> original node and its copy in the new graph , is there or not 

        if(m.count(node)) // node already there 
        return m[node] ; // basically return the copy or the address of the new node , run on the original to see what are the ones we are to find , and for each see if already there in new collection or not , 

        Node* copy = new Node (node->val); // no * on the right side 
        m[node] = copy; // without this will point to original graph , instead of element of new graph 

        for(Node* a : node-> neighbors) // -> neighbors needed 
        {
            copy->neighbors.push_back (dfs(a , m ) ); 
        }


        return copy;

    }



};
