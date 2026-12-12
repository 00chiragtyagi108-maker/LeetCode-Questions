class Solution {
public:

    int m ;
    int n ;

    int solve(vector<vector<int>>& grid , int row , int col , vector<vector<int>>& dp ) {

        if(row >= m || col >= n ) return INT_MAX ;
        if(row == m-1 && col == n-1 ) return grid[row][col] ;

        if(dp[row][col] != INT_MAX) return dp[row][col] ;



        dp[row][col] = grid[row][col] + min(solve(grid, row +1, col , dp) ,solve(grid, row, col + 1 , dp)) ;

        return dp[row][col] ;
    }

    int minPathSum(vector<vector<int>>& grid) {
        m = grid.size() ;
        n = grid[0].size() ;

        vector<vector<int>> dp(m,vector<int>(n,INT_MAX)) ;

        return solve(grid , 0 , 0 , dp) ;
    }
};