class Solution {
public:

    typedef long long ll ;
    long long appealSum(string s) {

        int n = s.size() ;
        vector<int> lastIndex(26,-1) ; //Can also use an Unordered map
        ll ans = 0 ;

        for(int i = 0 ; i < n ; i++ ) {
            int ch = s[i] - 'a' ;

            int leftStart = i - lastIndex[ch] ;
            int rightEnd = n - i ;

            int idx = 
            ans += 1LL * leftStart * rightEnd ;

            lastIndex[ch] = i ;
        }
        return ans ;
    }
};