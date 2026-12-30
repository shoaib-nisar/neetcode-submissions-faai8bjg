class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
        vector<vector<pair<int,int>>> adj(n+1);
        vector<int> dist(n+1,INT_MAX);
        for(auto it:times)
        {
            adj[it[0]].push_back({it[1],it[2]});
        }
        pq.push({0,k});
        dist[k]=0;
        while(!pq.empty())
        {
            pair<int,int> p=pq.top();
            int dis=p.first;
            int node=p.second;
            pq.pop();
            for(auto it:adj[node])
            {
                if(dist[it.first]>dis+it.second)
                {
                    dist[it.first]=dis+it.second;
                    pq.push({dist[it.first],it.first});
                }
            }
        }

        int ans=0;
        for(int i=1;i<=n;i++)
        {
            if(dist[i]==INT_MAX) return -1;
            else ans=max(ans,dist[i]);
        }
        return ans;
    }
};
