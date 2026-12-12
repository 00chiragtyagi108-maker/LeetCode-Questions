class Solution {
public:

    const long long mini = -100000 ;
    const long long maxi =  100000 ;

    long long maxProduct(vector<int>& nums) {
        
        sort(nums.begin() , nums.end() ) ;
        int n = nums.size() ;

        long long number_1 = (long long)nums[0] * nums[1] ;
        long long number_2 = (long long)nums[n-1] * nums[n-2] ;
        long long number_3 = (long long)nums[0] * nums[n-1] ;

        long long maximum_num = max({number_1 , number_2 , number_3 }) ;
        long long minimum_num = min({number_1 , number_2 , number_3 }) ;

        if(llabs(minimum_num) > llabs(maximum_num)) return minimum_num * mini ;
        
        return maximum_num * maxi ;
    }
};