class Solution {
public:

    int m ;
    int n ;

    vector<vector<int>> directions = {{-1,0} , {1,0} , {0,-1} , {0 ,1}} ;

    void dfsMark(vector<vector<int>>& grid , int r , int c ) {

        if(grid[r][c] == -1 ) return  ;
        grid[r][c] = -1 ;

        for(auto &dir : directions ) {
            int nr = r + dir[0] ;
            int nc = c + dir[1] ;

            if(nr >= 0 && nr < m && nc >= 0 && nc < n && grid[nr][nc] == 0 ) {
                dfsMark(grid , nr , nc ) ;
            }
        }
    }

    void dfsCount(vector<vector<int>>& grid , int r , int c ) {
        
        if(grid[r][c] == 1 ) return ;
        grid[r][c] = 1 ;

        for(auto &dir : directions) {
            int nr = r + dir[0] ;
            int nc = c + dir[1] ;

            if(nr >= 0 && nr < m && nc >= 0 && nc < n && grid[nr][nc] == -1) {
                dfsCount(grid , nr, nc ) ;
            }
        }
    }
    
    int closedIsland(vector<vector<int>>& grid) {
        
        m = grid.size() ;
        n = grid[0].size() ;

        int count = 0 ;

        for(int i = 0 ; i < m ; i++ ) {
            for(int j = 0 ; j < n ; j++ ) {
                if(grid[i][j] == 0){
                    dfsMark(grid , i , j ) ;
                    count++ ;
                }
            }
        }

        int notClosedIslands = 0 ;

        for(int i = 0 ; i < m ; i++ ) {
            if(grid[i][0] == -1) {
                dfsCount(grid , i , 0 ) ;
                notClosedIslands++ ;
            }
            if(grid[i][n-1] == -1 ) {
                dfsCount(grid , i , n-1 ) ;
                notClosedIslands++ ;
            }
        }
        for(int j = 0 ; j < n ; j++ ) {
            if(grid[0][j] == -1){
                dfsCount(grid , 0 , j) ;
                notClosedIslands++ ;
            }
            if(grid[m-1][j] == -1){
                dfsCount(grid , m-1 , j) ;
                notClosedIslands++ ;
            }
        }
        return count - notClosedIslands ;
    }
};