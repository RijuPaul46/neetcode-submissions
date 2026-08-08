class Solution {
public:
    void dfs(int r,int c,vector<vector<char>>& board,vector<vector<bool>>&vis){
        int m=board.size();
        int n=board[0].size();
        vis[r][c]=true;
        vector<vector<int>> dir={
            {1,0},{-1,0},{0,1},{0,-1}
        };
        for(int i=0;i<4;i++){
            int nr=r+dir[i][0];
            int nc=c+dir[i][1];
            if(nr>=0 && nr<m && nc>=0 && nc<n && board[nr][nc]=='O' && !vis[nr][nc]){
                dfs(nr,nc,board,vis);
            }
        }
        return;
    }
    void solve(vector<vector<char>>& board) {
        int m=board.size();
        int n=board[0].size();
        vector<vector<bool>>vis=vector<vector<bool>>(m,vector<bool>(n,false));
        for(int i=0;i<n;i++){
            if(board[0][i]=='O')dfs(0,i,board,vis);
            if(board[m-1][i]=='O')dfs(m-1,i,board,vis);
        }
        for(int j=1;j<m-1;j++){
            if(board[j][0]=='O')dfs(j,0,board,vis);
            if(board[j][n-1]=='O')dfs(j,n-1,board,vis);
        }
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(board[i][j]=='O' && !vis[i][j])board[i][j]='X';
            }
        }
        return;
    }
};
