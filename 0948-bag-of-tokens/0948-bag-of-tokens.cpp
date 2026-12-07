class Solution {
public:
    int bagOfTokensScore(vector<int>& tokens, int power) {
        
        int n = tokens.size() ;
        sort(tokens.begin() , tokens.end() ) ;

        int score = 0 ;
        int maxi = 0 ;

        int left = 0 ; 
        int right = n-1 ;

        while(left <= right ) {
            if(tokens[left] <= power) {
                power -= tokens[left] ;
                score++ ;
                left++ ;
                maxi = max(maxi , score ) ;
            }
            else if(score >= 1) {
                power += tokens[right] ;
                score-- ;
                right-- ;
            }
            else{
                break ;
            }
        }
        return maxi ;
    }
};