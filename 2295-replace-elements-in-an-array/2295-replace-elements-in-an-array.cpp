class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        
        unordered_map<int ,int > mp ;
        int n = nums.size() ;

        for(int i = 0 ; i < n ; i++ ) {
            mp[nums[i]] = i ;
        }

        for(auto &vec : operations) {
            int first = vec[0] ;
            int second = vec[1] ;

            int idx = mp[first] ;

            nums[idx] = second ;

            mp.erase(first) ;
            mp[second] = idx ;
        }
        return nums ;
    }
};