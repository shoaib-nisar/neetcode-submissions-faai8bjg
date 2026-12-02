class Solution {
public:
void bfs(int i,int j,vector<vector<int>>& vis,vector<vector<int>>& grid,queue<pair<int,int>>& q)
{
    if(i<0 || j<0 || i>=grid.size() || j>=grid[0].size() || vis[i][j] || grid[i][j]==-1)
    return;
    vis[i][j]=1;
    q.push({i,j});
}
    void islandsAndTreasure(vector<vector<int>>& grid) {
        queue<pair<int,int>> q;
        vector<vector<int>>vis(grid.size(),vector<int>(grid[0].size(),0));
        int i,j,dist=0;
        for(i=0;i<grid.size();i++)
        {
            for(j=0;j<grid[0].size();j++)
            {
                if(grid[i][j]==0)
                {
                    vis[i][j]=1;
                    q.push({i,j});
                }
            }
        }
        while(!q.empty())
        {
            int len=q.size();
            for(int k=1;k<=len;k++)
            {
                pair<int,int> p=q.front();
                q.pop();
                i=p.first;
                j=p.second;
                grid[i][j]=dist;

                bfs(i-1,j,vis,grid,q);
                bfs(i+1,j,vis,grid,q);
                bfs(i,j-1,vis,grid,q);
                bfs(i,j+1,vis,grid,q);
            }
            dist++;
        }
    }
};
