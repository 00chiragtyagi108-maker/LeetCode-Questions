class Solution {
public:

    int m ;
    int n ;
    vector<vector<int>> directions = { {-1,0} , {1,0} , {0,-1} , {0,1} } ;

    void dfs(vector<vector<char>>& board , int r , int c ) {
        if(board[r][c] == 'Z') return ;
        board[r][c] = 'Z' ;

        for(auto &dir : directions) {

            int nr = r + dir[0] ;
            int nc = c + dir[1] ;

            if(nr >= 0 && nr < m && nc >= 0 && nc < n && board[nr][nc] == 'O') {
                dfs(board , nr ,nc) ;
            }
        }
        
    }
    void solve(vector<vector<char>>& board) {
        
        m = board.size() ;
        n = board[0].size() ;
        
        //Checking 1st and last column boundaries

        for(int i = 0 ; i < m ; i++ ) {
            if(board[i][0] == 'O' )  {
                dfs(board , i , 0 ) ;
            }
            if(board[i][n-1] == 'O') {
                dfs(board , i , n-1 ) ;
            }
        }
        
        //Checking 1st and last row boundaries

        for(int j = 0 ; j < n ; j++ ) {
            if(board[0][j] == 'O' )  {
                dfs(board , 0 , j ) ;
            }
            if(board[m-1][j] == 'O') {
                dfs(board , m-1, j ) ;
            }
        }

        for(int i = 0 ; i < m ; i++ ) {
            for(int j = 0 ; j < n ; j++ ) {
                if(board[i][j] != 'X' && board[i][j] != 'Z') {
                    board[i][j] = 'X' ;
                }
                if(board[i][j]=='Z')
                    board[i][j] = 'O' ;
            }
        }
        return ;
    }
};