class Solution {
public:
void bfs(int i,int j,vector<vector<int>>& vis,vector<vector<int>>& heights,queue<pair<int,int>>& q,int h)
{
    if(i<0 || j<0 || i>=heights.size() || j>=heights[0].size() || vis[i][j] || heights[i][j]<h)return ;
    vis[i][j]=1;
    q.push({i,j});
}
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        
        vector<vector<int>> visP(heights.size(),vector<int>(heights[0].size(),0));
        vector<vector<int>> visA(heights.size(),vector<int>(heights[0].size(),0));
        int i,j,k;
        queue<pair<int,int>> q;
        //Pacific Ocean
        for(i=0;i<heights.size();i++)
        {
            for(j=0;j<heights[0].size();j++)
            {
                if(i==0 || j==0){
                    visP[i][j]=1;q.push({i,j});
                }
                
            }
        }

        while(!q.empty())
        {
            int len=q.size();
            for(k=0;k<len;k++)
            {
                pair<int,int> p=q.front();
                q.pop();
                i=p.first;
                j=p.second;
                int h=heights[i][j];
                bfs(i-1,j,visP,heights,q,h);
                bfs(i,j-1,visP,heights,q,h);
                bfs(i+1,j,visP,heights,q,h);
                bfs(i,j+1,visP,heights,q,h);
            }
        }

        //Atlantic Ocean
        
        for(i=0;i<heights.size();i++)
        {
            for(j=0;j<heights[0].size();j++)
            {
                if(i==heights.size()-1 || j==heights[0].size()-1){
                    visA[i][j]=1;q.push({i,j});
                }
                
            }
        }

        while(!q.empty())
        {
            int len=q.size();
            for(k=0;k<len;k++)
            {
                pair<int,int> p=q.front();
                q.pop();
                i=p.first;
                j=p.second;
                int h=heights[i][j];
                bfs(i-1,j,visA,heights,q,h);
                bfs(i,j-1,visA,heights,q,h);
                bfs(i+1,j,visA,heights,q,h);
                bfs(i,j+1,visA,heights,q,h);
            }
        }

        

        vector<vector<int>> vec;
        for(i=0;i<heights.size();i++)
        {
            for(j=0;j<heights[0].size();j++)
            {
                if(visP[i][j]==1 && visA[i][j]==1)
                vec.push_back({i,j});
            }
        }
        return vec;
    }
};
