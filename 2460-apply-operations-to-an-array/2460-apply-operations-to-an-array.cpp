class Solution {
public:
    vector<int> applyOperations(vector<int>& nums) {

        int n = nums.size() ;

        for(int i = 0 ; i < n-1 ; i++ ) {
            if(nums[i] == nums[i+1]) {
                nums[i] *= 2 ;
                nums[i+1] = 0 ;
            }
            else{
                continue ;
            }
        }  

        int i = 0 ;

        while(i < n && nums[i] != 0 ) i++ ;

        int j = i+1 ;
        while(i < n && j < n ) {
            if(nums[i] == 0 && nums[j] == 0 ) {
                j++ ;
            }
            else{
                swap(nums[i] , nums[j]) ;
                i++ ;
                j++ ;
            }
        }
        return nums ;
    }
};