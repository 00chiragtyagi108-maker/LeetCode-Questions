class Solution {
public:

    int solve(vector<vector<char>>& mat , int i , int j , int& maxi , vector<vector<int>>& dp) {
        if(i >= mat.size() || j >= mat[0].size()) return 0 ;

        if(dp[i][j] != -1) return dp[i][j] ;

        int right = solve(mat , i , j+1, maxi , dp );
        int diagonal = solve(mat , i+1 , j+1, maxi , dp );
        int down = solve(mat , i+1 , j, maxi , dp );

        if(mat[i][j] == '1'){
            dp[i][j] = 1 + min({right , diagonal , down }) ;
            maxi = max(dp[i][j] , maxi ) ;
            return dp[i][j] ;
        }
        return dp[i][j] = 0 ;
    }

    int maximalSquare(vector<vector<char>>& matrix) {
    
        int n = matrix.size() ;
        int m = matrix[0].size() ;
        int maxi = 0 ;

        vector<vector<int>> dp( n , vector<int>(m , -1)) ;
        int ans = solve(matrix , 0 , 0 ,maxi , dp) ;
        return maxi * maxi ;
    }
};