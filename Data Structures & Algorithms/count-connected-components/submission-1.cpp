class Solution {
public:
void dfs(int i,vector<int>& vis,vector<vector<int>>& adj)
{
    vis[i]=1;
    for(auto it:adj[i])
    {
        if(!vis[it])
        dfs(it,vis,adj);
    }
}
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<int> vis(n,0);
        vector<vector<int>> adj(n);
        for(auto it:edges)
        {
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }
        int c=0;
        for(int i=0;i<n;i++)
        {
            if(!vis[i])
            {
                c++;
                dfs(i,vis,adj);
            }
        }
        return c;
    }
};
