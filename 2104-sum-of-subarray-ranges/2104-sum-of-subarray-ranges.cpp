class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        
        int n = nums.size() ;
        long long totalSum = 0 ;

        for(int i = 0 ; i < n ;i++ ) {
            int mx = nums[i] ;
            int mn = nums[i] ;
            for(int j = i ; j < n ; j++ ) {
                mx = max(mx , nums[j]) ;
                mn = min(mn , nums[j]) ;

                totalSum += (mx-mn) ;
            }
        }
        return totalSum ;
    }
};