class Solution {
public:

    vector<int> dr = {-1,1,0,0} ;
    vector<int> dc = {0,0,-1,1} ;

    void dfs(vector<vector<char>>& board , int n , int m , int r , int c ) {

        if(r < 0 || r >= n || c < 0 || c >= m ) return  ;
        if(board[r][c] == '.') return  ;

        board[r][c] = '.' ;
        
        int ans = 0 ;

        for(int i = 0 ; i < 4 ; i++ ) {
            int nr = r + dr[i] ;
            int nc = c + dc[i] ;

            if(nr >= 0 && nr < n && nc >= 0 && nc < m && board[nr][nc] == 'X') {
                dfs(board , n , m , nr , nc ) ;
            }

        }
    }

    int countBattleships(vector<vector<char>>& board) {
        
        int n = board.size() ;
        int m = board[0].size() ;

        int count = 0 ;

        for(int i = 0 ; i < n ; i++ ) {
            for(int j = 0 ; j < m ; j++ ) {
                if(board[i][j] == 'X'){
                    dfs(board , n , m , i ,j ) ;   
                    count++ ;
                }
            }
        }
        return count ;
    }
};