class Solution {
public:

    vector<int> dr = { -1, 1, 0, 0 } ;
    vector<int> dc = { 0, 0, -1, 1 } ;
    int rightCol ;
    int bottomRow ;

    void dfs(vector<vector<int>>& land , vector<vector<bool>>& vis , int row , int col) {

        int m = land.size() ;
        int n = land[0].size() ;

        vis[row][col] = true ;

        for(int i = 0 ; i < 4 ; i++ ) {
            int newRow = row + dr[i] ;
            int newCol = col + dc[i] ;

            if(newRow >= 0 && newRow < m && newCol >= 0 && newCol < n && !vis[newRow][newCol] && land[newRow][newCol] == 1) {

                rightCol = max(rightCol , newCol) ;
                bottomRow = max(bottomRow , newRow ) ;

                dfs(land , vis , newRow , newCol ) ;

            }
        }
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        
        int m = land.size() ;
        int n = land[0].size() ;

        vector<vector<bool>> vis(m , vector<bool>(n , false)) ;
        vector<vector<int>> ans ;

        rightCol = 0 ;
        bottomRow = 0 ;

        for(int i = 0 ; i < m ; i++ ) {
            for(int j = 0 ; j < n ; j++ ) {
                rightCol = j ;
                bottomRow = i ;
                if(!vis[i][j] && land[i][j]) {
                    dfs(land , vis , i , j ) ;

                    ans.push_back({i , j , bottomRow , rightCol }) ;
                }
            }
        }

        return ans ;
    }
};