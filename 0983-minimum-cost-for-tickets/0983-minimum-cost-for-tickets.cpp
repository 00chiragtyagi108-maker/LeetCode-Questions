class Solution {
public:

    int n ;

    int minCostSolve(vector<int>& days, vector<int>& costs , int idx , vector<int>& dp) {
        
        n = days.size() ;
        if(idx >= n) return 0 ;
        
        if(dp[idx] != -1) return dp[idx] ;

        int option1 = costs[0] + minCostSolve(days , costs , idx+1 , dp) ;

        int i ;

        for(i = idx ; i < n && days[i] < days[idx] + 7 ; i++ ) {
            //Nothing here only to increase i 
        }
        int option2 = costs[1] + minCostSolve(days , costs , i , dp ) ;

        for(i = idx ; i < n && days[i] < days[idx] + 30 ; i++ , dp) ;

        int option3 = costs[2] + minCostSolve(days , costs , i , dp) ;

        dp[idx] = min({option1 , option2 , option3 }) ;
        return dp[idx] ;

    }
    int mincostTickets(vector<int>& days, vector<int>& costs) {

        vector<int> dp(days.size() , -1) ;
        return minCostSolve(days , costs , 0 , dp) ;
    }
};