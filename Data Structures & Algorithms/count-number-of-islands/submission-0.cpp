class Solution {
public:
void dfs(int i,int j,vector<vector<int>>& vis,vector<vector<char>>& grid)
{
    if(i<0 || j<0 || i>=grid.size()||j>=grid[0].size() || vis[i][j] || grid[i][j]=='0') return;
    vis[i][j]=1;
    dfs(i,j+1,vis,grid);
    dfs(i+1,j,vis,grid);
    dfs(i-1,j,vis,grid);
    dfs(i,j-1,vis,grid);
}
    int numIslands(vector<vector<char>>& grid) {
        vector<vector<int>> vis(grid.size(),vector<int>(grid[0].size()));
        int c=0,i,j;
        for( i=0;i<grid.size();i++)
        {
            for(j=0;j<grid[0].size();j++)
            {
                if(!vis[i][j] && grid[i][j]!='0')
                {
                    c++;
                    dfs(i,j,vis,grid);
                }
            }
        }
        return c;
    }
};
