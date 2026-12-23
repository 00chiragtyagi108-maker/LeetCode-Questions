class Solution {
public:
    typedef long long ll ;

    bool isVowel(char x) {
        
        if (x == 'a' || x == 'e' || x == 'i' || x == 'o' || x == 'u' ) {
            return true ;
        }

        return false ;
    }

    long long countVowels(string word) {
        
        int n = word.size() ;
        ll ans = 0;

        for(int i = 0 ; i < n ; i++ ) {
            if(isVowel(word[i]) ) {
                ans += 1LL * (i+1) * ( n-i) ;
            }
            else{
                continue ;
            }
        }
        return ans ;
    }
};