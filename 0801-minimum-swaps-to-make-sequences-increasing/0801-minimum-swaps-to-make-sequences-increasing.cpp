class Solution {
public:

    int solve(vector<int>& nums1 , vector<int>& nums2 ) {

        int n = nums1.size() ;

        int swap = 0 ; 
        int noSwap = 0 ;
        int currSwap = 0 ; 
        int currNoSwap = 0 ;

        for(int index = n-1 ; index >= 1 ; index-- ) {
            for(int swapped = 1 ; swapped >= 0 ; swapped-- ) {

                int ans = INT_MAX ;

                int prev1 = nums1[index - 1] ;
                int prev2 = nums2[index - 1] ;

                //CATCH
                if(swapped) 
                    std::swap(prev1 , prev2 ) ;
                //No Swap
                if(nums1[index] > prev1 && nums2[index] > prev2) {
                    ans = noSwap ;
                }
                //Swap
                if(nums1[index] > prev2 && nums2[index] > prev1) {
                    ans = min(ans , 1 + swap ) ;
                }
                if(swapped) {
                    currSwap = ans ;
                }
                else{
                    currNoSwap = ans ;
                }
            }
            swap = currSwap ;
            noSwap = currNoSwap ;
        }
        return min(1 + swap , noSwap ) ;
    }

    int minSwap(vector<int>& nums1, vector<int>& nums2) {
        return solve(nums1 , nums2 ) ;
    }
};