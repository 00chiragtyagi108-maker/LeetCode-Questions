class Solution {
public:
    string maximumOddBinaryNumber(string s) {
        
        int n = s.size() ;
        int countOne = 0 ;

        for(char x : s) {
            if(x == '1') countOne++ ;
        }

        string result = "1" ;
        countOne-- ;

        int numPlace = n - countOne ;

        for(int i = 1 ; i < numPlace ; i++ ) {
            result += '0' ;
        }

        for(int i= 0 ; i < countOne ; i++ ) {
            result += '1' ;
        }
        reverse(result.begin() , result.end()) ;
        return result ;
    }
};