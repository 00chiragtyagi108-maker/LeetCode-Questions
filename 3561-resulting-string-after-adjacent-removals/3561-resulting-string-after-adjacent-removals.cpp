class Solution {
public:
    string resultingString(string s) {
        
        int n = s.size() ;

        string str ;

        for(auto &ch : s ) {
            if(!str.empty()) {
                int diff = abs(str.back() - ch) ; 
                
                if(diff == 1 || diff == 25 ) {
                str.pop_back() ;
                continue ;
                }
            }
            str.push_back(ch) ;
        }
        return str ;
    }
};