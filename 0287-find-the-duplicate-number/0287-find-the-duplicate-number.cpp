class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        
        int n = nums.size() ;

        for(int i = 0 ; i < n ; i++ ) {
            while(nums[i] < n && nums[i] >= 1 && nums[i] != i+1) {
                if(nums[i] == nums[nums[i]-1]) 
                    return nums[i] ;

                else
                    swap(nums[i] , nums[nums[i]-1]) ;
            }
        }

        for(int i = 0 ; i < n ; i++ ) {
            if(nums[i] != i+1) 
                return nums[i] ;
        }
        return 0 ;
    }
};