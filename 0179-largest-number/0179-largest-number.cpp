class Solution {
public:
    string largestNumber(vector<int>& nums) {
        
        int n = nums.size() ;
        string ans ="" ;

        sort(nums.begin() , nums.end() , [] (int a , int b){
            return to_string(a)+to_string(b) > to_string(b) + to_string(a) ;
        } );

        for(auto num : nums) {
            ans += to_string(num) ;
        }

        if(ans[0] == '0') return "0" ;
        return ans ;
    }
};