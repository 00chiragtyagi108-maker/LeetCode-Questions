class Solution {
public:

    int solve(vector<int>& nums ) {

        int n = nums.size() ;
        vector<int> dp(n , 1e9 ) ; 
        dp[n-1] = 0 ;

        for(int i = n-2 ; i >= 0 ; i-- ) {
            for(int j = 1 ; j <= nums[i] ; j++ ){
                if(i+j < n ) {
                int ans = 1 + dp[i+j] ;
                dp[i] = min(ans , dp[i]) ;

                }
            }
        }

        return dp[0] ;
    }

    int jump(vector<int>& nums) {

        return solve(nums ) ;
    }
};