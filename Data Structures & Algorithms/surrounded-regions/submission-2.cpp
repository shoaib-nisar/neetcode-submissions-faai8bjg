class Solution {
public:
void dfs(int i,int j,vector<vector<char>>& board,vector<vector<int>>& vis)
{
    if(i<0 || j<0 || j>=board[0].size() || i>=board.size() || vis[i][j] || board[i][j]=='X') return;
    vis[i][j]=1;
    dfs(i-1,j,board,vis);
    dfs(i,j-1,board,vis);
    dfs(i+1,j,board,vis);
    dfs(i,j+1,board,vis);
}
    void solve(vector<vector<char>>& board) {
        vector<vector<int>> vis(board.size(),vector<int>(board[0].size(),0));
        int i,j;

        for(i=0;i<board.size();i++)
        {
            for(j=0;j<board[0].size();j++)
            {
                if((i==0 || j==0 || i==board.size()-1 || j==board[0].size()-1)&& board[i][j] =='O')
                dfs(i,j,board,vis);
            }
        }

        for(i=0;i<board.size();i++)
        {
            for(j=0;j<board[0].size();j++)
            {
                if(board[i][j]=='O' && !vis[i][j]) board[i][j]='X';
            }
        }
    }
};
