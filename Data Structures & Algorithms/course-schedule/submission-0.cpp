class Solution {
public:
bool dfs(int n,vector<vector<int>>& adj,vector<int>& vis,vector<int>& visP)
{
    vis[n]=1;
    visP[n]=1;
    for(auto it:adj[n])
    {
        if(!vis[it])
        {
            if(dfs(it,adj,vis,visP)) return true;
        }
        else if(visP[it])
        return true;
    }
    visP[n]=0;
    return false;
}
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
       vector<vector<int>>adj(numCourses);
        vector<int> vis(numCourses,0);
        vector<int> visP(numCourses,0);
        int i,j,temp;
        for( i=0;i<prerequisites.size();i++)
        {
            adj[prerequisites[i][1]].push_back(prerequisites[i][0]);
        }

        for(i=0;i<numCourses;i++)
        {
            if(!vis[i])
            if(dfs(i,adj,vis,visP)) return false;
        }
        
    return true;
        
    }
};
