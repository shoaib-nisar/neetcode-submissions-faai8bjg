class Solution {
public:
bool dfs(int n,vector<int>& vis,vector<int>&visP,vector<vector<int>>&adj,stack<int>& st)
{
    vis[n]=1;
    visP[n]=1;
    for(auto it:adj[n])
    {
        if(!vis[it])
        {
            if(dfs(it,vis,visP,adj,st)) return true;
        }
        else if(visP[it])
        return true;
    }
    visP[n]=0;
    st.push(n);
    return false;
}
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
      vector<int>  vis(numCourses,0);
      vector<int>  visP(numCourses,0);
      vector<vector<int>> adj(numCourses);
      vector<int> ans;
        stack<int> st;
      for(auto it:prerequisites)
      {
        adj[it[1]].push_back(it[0]);
      }

        for(int i=0;i<numCourses;i++)
        {
            if(!vis[i])
            {
                if(dfs(i,vis,visP,adj,st)) return {};
            }
        }

        while(!st.empty())
        {
            ans.push_back(st.top());
            st.pop();
        }
        return ans;

    }
};
