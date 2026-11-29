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
Node* dfs(Node* node,vector<Node*>& vis)
{
        Node * temp=new Node(node->val);
        vis[node->val]=temp;
        for(auto it:node->neighbors)
        {
            if(vis[it->val]==nullptr)
            temp->neighbors.push_back(dfs(it,vis));
            else temp->neighbors.push_back(vis[it->val]);
        }
        return temp;
}
    Node* cloneGraph(Node* node) {
        if(!node)return nullptr;
        vector<Node*> vis(101,nullptr);
        
        return dfs(node,vis);
    }
};
