class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        queue<int> q;
        vector<int> inDeg(numCourses,0);
        vector<vector<int>> adj(numCourses);
         vector<int> ans;
        for(auto it:prerequisites)
        {
            adj[it[1]].push_back(it[0]);
        }

        for(int i=0;i<numCourses;i++)
        {
            for(auto it:adj[i])
                inDeg[it]++;
        }

        for(int i=0;i<numCourses;i++)
        {
            if(inDeg[i]==0) q.push(i);
        }

        while(!q.empty())
        {
            int p=q.front();
            q.pop();
            ans.push_back(p);

            for(auto it:adj[p])
            {
                inDeg[it]--;
                if(!inDeg[it])
                q.push(it);
            }
        }

        if(ans.size()==numCourses)
        return ans; else return {};
    }
};
