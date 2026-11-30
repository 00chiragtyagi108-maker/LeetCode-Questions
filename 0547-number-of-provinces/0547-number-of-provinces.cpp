class Solution {
public:

    int n ;
    int m ;

    void dfs(vector<vector<int>>& grid , int city , vector<bool>& isVisited ) {
        
        isVisited[city] = true ;

        for(int i = 0 ; i < m ; i++ ) {
            if(grid[city][i] == 1 && !isVisited[i]) {
                dfs(grid , i , isVisited );
            }
        }
    }

    int findCircleNum(vector<vector<int>>& isConnected) {
        
        n = isConnected.size() ;
        m = isConnected[0].size() ;

        vector<bool> isVisited(n , false ) ;
        int count = 0 ;

        for(int i = 0 ; i < n ; i++ ) { 
            if(!isVisited[i]){ 
                count++ ;
                dfs(isConnected , i , isVisited) ;
            }
        }
        return count ;
    }
};