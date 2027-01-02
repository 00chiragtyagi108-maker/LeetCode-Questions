class Solution {
public:
    int secondHighest(string s) {
        
        int highest = -1 ;
        int second = -1 ;

        for(char ch: s) {
            int val = ch - '0' ;
            if(val >= 0 && val <= 9 ) {
                if(val > highest) {
                    second = highest ;
                    highest = val ;
                }
                else if (val < highest && val > second)
                    second = val ;
            }
        }
        return second ;
    }
};