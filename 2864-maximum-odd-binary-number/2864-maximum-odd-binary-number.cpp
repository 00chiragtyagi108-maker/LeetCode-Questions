class Solution {
public:
    string maximumOddBinaryNumber(string s) {
        
        int countOne = count(s.begin() , s.end() , '1') ;
        string result = "" ;

        result.append(countOne-1 , '1') ;
        result.append(s.size() - countOne , '0') ;
        result += '1' ;

        return result ;
    }
};