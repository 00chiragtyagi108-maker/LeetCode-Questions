class Solution {
public:

    int solve(vector<int>& slices , int index , int endIdx , int k , vector<vector<int>>& dp ) {
        if(k == 0 || index > endIdx) return 0 ;

        if(dp[index][k] != -1) return dp[index][k] ;


        //Include 
        int take = slices[index] + solve(slices , index + 2 , endIdx , k-1 , dp  ) ;
        //Skip
        int skip = 0 + solve(slices , index + 1 , endIdx , k , dp ) ;

        dp[index][k] = max(take , skip ) ;

        return dp[index][k] ;
    }

    int maxSizeSlices(vector<int>& slices) {

        int n = slices.size() ; 
        vector<vector<int>> dp1(n , vector<int>( n/3 + 1 ,-1)) ;
        vector<vector<int>> dp2(n , vector<int>( n/3 + 1 ,-1)) ;

        int case1 = solve(slices , 0 , n-2 , n/3 , dp1 ) ; 
        int case2 = solve(slices , 1 , n-1 , n/3 , dp2 ) ;
        return max(case1 , case2 ) ;  
    }
};