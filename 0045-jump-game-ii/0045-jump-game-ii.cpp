class Solution {
public:

    int solve(vector<int>& nums ,int idx ,vector<int>& dp ) {
        if(idx >= nums.size() - 1 ) return 0 ;
        if(dp[idx] != 1e9) return dp[idx] ;

        for(int i = 1 ; i <= nums[idx] ; i++ ) {

            if(i + idx < nums.size()) {
                int ans = 1 + solve(nums , idx+i , dp) ;
                dp[idx] = min(ans , dp[idx] ) ;
            }             
        }
        return dp[idx] ;
    }

    int jump(vector<int>& nums) {

        vector<int> dp(nums.size() , 1e9 ) ;
        return solve(nums , 0 , dp) ;
    }
};