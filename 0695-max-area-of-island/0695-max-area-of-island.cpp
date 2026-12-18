class Solution {
public:

    vector<int>dr = {-1,1,0,0} ;
    vector<int>dc = {0,0,-1,1} ;

    int dfs(vector<vector<int>>& grid , int n , int m , int r , int c ) {

        if(r < 0 || r >= n || c < 0 || c >= m ) return 0 ;

        if(grid[r][c] == 0) return 0 ;
        
        grid[r][c] = 0 ;
        int ans = 1 ;

        for(int i = 0 ; i < 4 ; i++ ) {
            int nr = r + dr[i] ;
            int nc = c + dc[i] ;

            if(nr >= 0 && nr < n && nc >=0 && nc < m && grid[nr][nc] == 1){
                ans += dfs(grid , n , m , nr , nc ) ;
            }
        }
        return ans ;
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        
        int n = grid.size() ;
        int m = grid[0].size() ;
        int maxi = 0;


        for(int i = 0 ; i < n ; i++ ) {
            for(int j = 0 ; j < m ; j++ ) {
                int ans = dfs(grid , n , m , i , j) ;
                maxi = max(maxi , ans) ;
            }
        }
        return maxi ;
    }
};