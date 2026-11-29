class Solution {
public:
void dfs(int i,int j,vector<vector<int>>& vis,int& maxArea,int &area,vector<vector<int>>& grid)
{
    if(i<0 || j<0 || i>=grid.size() || j>=grid[0].size() || vis[i][j] || grid[i][j]==0) return;
    vis[i][j]=1;
    area+=1;
    maxArea=max(area,maxArea);
    dfs(i,j+1,vis,maxArea,area,grid);
    dfs(i+1,j,vis,maxArea,area,grid);
    dfs(i,j-1,vis,maxArea,area,grid);
    dfs(i-1,j,vis,maxArea,area,grid);
}
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        vector<vector<int>> vis(grid.size(),vector<int>(grid[0].size(),0));

        int i,j,maxArea=0,area=0;

        for(i=0;i<grid.size();i++)
        {
            for(j=0;j<grid[0].size();j++)
            {
                if(!vis[i][j] && grid[i][j]!=0)
                {
                    area=0;
                    dfs(i,j,vis,maxArea,area,grid);
                }
            }
        }
        return maxArea;
    }
};
