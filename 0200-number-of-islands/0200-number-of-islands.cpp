class Solution {
public:

    int n ;
    int m ;

    vector<int> dr = {-1,1,0,0} ;
    vector<int> dc = {0,0,-1,1} ;

    void dfs(vector<vector<char>>& grid ,int r , int c , vector<vector<bool>>& vis ) {
        
        vis[r][c] = true ;

        for(int i = 0 ; i < 4 ; i++ ) {
            int nr = r + dr[i] ;
            int nc = c + dc[i] ;

            if(nr >= 0 && nr < n && nc >= 0 && nc < m ) {
                if(grid[nr][nc] == '1' && !vis[nr][nc] ) {
                    dfs(grid , nr , nc , vis ) ;
                }
            }
        }
    }

    int numIslands(vector<vector<char>>& grid) {

        n = grid.size() ;
        m = grid[0].size() ;

        int islands = 0 ;

        vector<vector<bool>> vis(n , vector<bool>(m , false ) ) ;
        for(int i = 0 ; i < n ; i++ ) {
            for(int j = 0 ; j < m ; j++ ){
                if(grid[i][j] == '1' && !vis[i][j]) {
                    islands++ ;
                    dfs(grid , i , j , vis ) ;
                }
            }
        }
        return islands ;
    }
};