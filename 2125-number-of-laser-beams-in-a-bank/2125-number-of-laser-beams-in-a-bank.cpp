class Solution {
public:
    int numberOfBeams(vector<string>& bank) {
        
        int n = bank.size() ;
        int m = bank[0].size() ;
        vector<int> aux(n , 0) ;

        int result = 0 ;

        for(int i = 0 ; i < n ; i++ ) {
            int count = 0 ;
            for(int j = 0 ; j < m ; j++ ) {
                if(bank[i][j] == '1') count++ ;
            }
            aux[i] = count ;
        }

        int prev = 0 ;

        for(int i = 0 ; i < n ; i++ ) {
            if(aux[i] == 0) continue ;

            result += prev * aux[i] ;
            prev = aux[i] ;
        }
        return result ;
    }
};