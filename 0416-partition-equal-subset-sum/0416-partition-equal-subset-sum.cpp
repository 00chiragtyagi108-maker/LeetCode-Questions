class Solution {
public:

    bool solve(vector<int>& nums , int target , int idx , vector<vector<int>>& dp) {

        if(target < 0 ) return false ;
        if(idx >= nums.size()) return false ;
        if(target == 0 ) return true ;

        if(dp[idx][target] != -1) return dp[idx][target] ;

        bool case1 ;
        bool case2 ;

        if(idx+1 < nums.size()) 
            case1 = solve(nums , target - nums[idx] , idx+1 , dp) ;
            case2 = solve(nums , target ,  idx+1 , dp) ;

        dp[idx][target] =  case1 || case2 ;
        return dp[idx][target] ;
    }

    bool canPartition(vector<int>& nums) {

        int n = nums.size();
        int total = 0 ;

        for(auto num : nums) {
            total += num ;
        }
        if(total % 2 != 0) return false ;

        int target = total / 2 ;
        vector<vector<int>> dp( n , vector<int> (target+1,-1)) ;

        return solve(nums , total/2 , 0 , dp) ;
    }
};