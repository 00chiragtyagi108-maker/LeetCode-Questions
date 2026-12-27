class Solution {
public:

    int solve(vector<int>& satisfaction , int idx , int time , vector<vector<int>>& dp) {

        if(idx == satisfaction.size()) return 0 ;
        if(dp[idx][time] != -1) return dp[idx][time] ;

        int include = satisfaction[idx] *(time + 1) + solve(satisfaction , idx + 1 , time +1 , dp) ;
        int exclude = 0 + solve(satisfaction, idx+1 , time , dp) ;

        dp[idx][time] = max(include , exclude) ;
        return dp[idx][time] ;
    }
    int maxSatisfaction(vector<int>& satisfaction) {

        int n = satisfaction.size() ;

        vector<vector<int>> dp( n , vector<int>(n,-1)) ;
        sort(satisfaction.begin() , satisfaction.end()) ;
        
        return solve(satisfaction , 0 , 0 ,dp) ;
    }
};