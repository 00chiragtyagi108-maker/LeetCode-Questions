class Solution {
public:

    int solve(vector<vector<int>>& obstacleGrid , int row , int col , int m , int n , vector<vector<int>>& dp) {

        if(row >= m || col >= n ) return 0 ;
        if(obstacleGrid[row][col] == 1 ) return 0 ;
        if(row == m-1 && col == n-1 ) return 1 ;

        if(dp[row][col] != -1) return dp[row][col] ;

        int ans = solve(obstacleGrid ,row+1 ,col ,m,n , dp) + solve(obstacleGrid , row , col+1 , m , n , dp) ;

        dp[row][col] = ans ;
        return dp[row][col] ;
    }


    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        
        int m = obstacleGrid.size() ;
        int n = obstacleGrid[0].size() ;

        vector<vector<int>> dp(m,vector<int>(n,-1)) ; 
        return solve(obstacleGrid ,0 ,0 ,m , n , dp) ;
    }
};