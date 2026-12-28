class Solution {
public:

    int solve(vector<int>& nums ,int n , int curr , int prev ) {

        vector<vector<int>> dp(n+1 ,vector<int>(n+1 , 0)) ;

        for(int curr = n-1 ; curr >= 0 ; curr-- ) {
            for(int prev = curr-1 ; prev >= -1 ; prev--) {

                //Include
                int take = 0 ;
                if(prev == -1 || nums[curr] > nums[prev])
                    take = 1 + dp[curr +1][curr+1] ; 

                //Exclude
                int skip = 0 +dp[curr+1][prev+1] ; 
                dp[curr][prev+1] = max(take,skip) ;       
            }
        }
        return  dp[0][0] ;
    }

    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size() ;
        
        return solve(nums , n , 0 , -1 ) ;
    }
};