class Solution {
public:

    int solve(vector<int>& v , int i , int j , vector<vector<int>>& dp) {
        //Base Case that is only 2 node available
        if(i + 1 == j ) return 0 ;
        if(dp[i][j] != -1 ) return dp[i][j] ;

        int ans = INT_MAX ;
        for(int k = i+1 ; k <= j-1 ; k++ ) {
            ans = min(ans , v[i] * v[j] *v[k] + solve(v , i , k , dp ) + solve( v , k ,j , dp )) ;
        }
        dp[i][j] = ans ;
        return dp[i][j] ;
    }
    int minScoreTriangulation(vector<int>& values) {
        
        int n = values.size() ;

        vector<vector<int>> dp( n ,vector<int>(n , -1)) ; // as i ,j two parameters are changing so 2D DP
        return solve(values , 0 , n-1 , dp) ;
    }
};