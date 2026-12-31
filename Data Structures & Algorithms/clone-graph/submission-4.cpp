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
        return dfs(node , m);
    }



    Node* dfs(Node* node , unordered_map <Node*, Node*> &m)
    {
        if (node == nullptr)
        return nullptr;

        // node -> copy , node key !!

        if(m.count(node))
        {
            return m[node];
        }

        Node* copy = new Node(node-> val);
        m[node] = copy;

        for(Node* a : node -> neighbors) // neighbors
        {
            copy->neighbors.push_back(dfs(a , m)); // highly imp .. dfs gives a node , and we are doing that for the copy that we have copy === node , so make for loop for node for all the neighbor of node , and do copy->neighbors .push_back(dfs);
        }

        return copy;
    }
};
