class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        
        int n = nums.size() ;
        int ans = 1 ;
        int missing = 0 ;

        for(int i = 0 ; i < n ; i++ ) {
            while(nums[i] != i+1 && nums[i] >= 1 && nums[i] <= n && nums[nums[i]-1] != nums[i]) {
                swap(nums[i] , nums[nums[i]-1]) ;
            }
        }

        for(int i = 0 ; i < n ; i++ ) {
            if(nums[i] != i+1 ) {
                missing++ ;
                if(missing == 1)
                    ans = i+1 ;
            }
        }
        if(missing == n) return 1 ;
        return missing == 0 ? n+1 : ans ;
    }
};