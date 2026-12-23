class Solution {
public:

    vector<vector<int>> directions = {{-1,0} , {1,0} , {0,-1} , {0,1}} ;

    void DFS(vector<vector<int>>& grid , int i , int j , int m , int n , int &landCells) {

        grid[i][j] = 0 ;
        landCells-- ;
        
        for(auto &dir : directions ) {
            int nr = i + dir[0] ;
            int nc = j + dir[1] ;

            if(nr >= 0 && nr < m && nc >= 0 && nc < n && grid[nr][nc] == 1) {
                
                DFS(grid , nr , nc , m , n , landCells) ;
            }
        }
    }

    int numEnclaves(vector<vector<int>>& grid) {
        
        int m = grid.size() ;
        int n = grid[0].size() ;

        int landCells = 0 ;

        for(int i = 0 ; i < m ; i++ ) { 
            for( int j = 0 ; j < n ; j++ ) {
                if(grid[i][j] == 1) landCells++ ;
            }
        }

        for(int i = 0 ; i < m ; i++) {
            if(grid[i][0] == 1 ) {
               DFS(grid , i , 0 , m ,n , landCells) ;
            }
            if(grid[i][n-1] == 1) {
                DFS(grid , i , n-1 , m , n , landCells) ;
            }
        }

        for(int j = 0 ; j < n ; j++) {
            if(grid[0][j] == 1 ) {
               DFS(grid , 0 , j , m ,n , landCells) ;
            }
            if(grid[m-1][j] == 1 ) {
                DFS(grid , m-1 , j , m , n , landCells) ;
            }
        }
        return landCells ;
    }
};