class Solution {
public:
bool dfs(int i,int parent,vector<int> & vis ,vector<vector<int>>& adj)
{
    vis[i]=1;

    for(auto it:adj[i])
    {
        if(!vis[it])
        {
            if(dfs(it,i,vis,adj))return true;
        }
        else if(it!=parent)
        return true;

    }
        return false;
}
    bool validTree(int n, vector<vector<int>>& edges) {
        vector<int> vis(n,0);
        vector<vector<int>> adj(n);
        int c=0;
        for(auto it:edges)
        {
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }
        for(int i=0;i<n;i++)
        {
            if(!vis[i])
            {
                c++;
                if(dfs(i,-1,vis,adj))return false;
            }
        }
        if(c==1)
        return true; else return false;
    }
};
