class Solution {
public:

    int solve(map<int , int>& mp , int n , int idx , vector<int>& dp) {
        
        if(idx > n ) return 0 ;
        if(dp[idx] != -1 ) return dp[idx] ;
    
        int take = idx * mp[idx] + solve(mp , n , idx + 2 , dp ) ;
        int skip = solve(mp , n , idx+1 , dp ) ;

        return dp[idx] = max( skip , take ) ;
    }

    int deleteAndEarn(vector<int>& nums) {
        
        int n = nums.size() ;
        map<int , int> mp ;


        int smallest = *min_element(nums.begin() , nums.end()) ;

        for(int i = 0 ; i < n ; i++ ) {
            mp[nums[i]] = mp[nums[i]] + 1 ;
        }

        int largest = mp.rbegin() -> first ;
        
        vector<int> dp(largest+3 , -1) ;
        return solve(mp , largest, smallest , dp) ;
    }
};