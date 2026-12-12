class Solution {
public:

    bool isEven(int n) {
        return (n % 2 == 0) ;
    }

    vector<int> sortArrayByParityII(vector<int>& nums) {
        
        int n = nums.size() ;

        int i = 0 ;
        int j = 1 ;

        while(i < n && j < n ) {
            if(isEven(nums[i])) {
                i += 2 ;
                continue ;
            }
            if(!isEven(nums[j])) {
                j += 2 ;
                continue ;
            }
            swap(nums[i] , nums[j] ) ;
                
            i+=2;
            j+=2 ;
        }
        return nums ;
    }
};