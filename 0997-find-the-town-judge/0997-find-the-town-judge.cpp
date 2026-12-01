class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {

        if(n==1) return 1 ;

        vector<int> score(n+1 , 0) ;

        for(auto t: trust ) {
            int a = t[0] ;
            int b = t[1] ;

            score[a]-- ;
            score[b]++ ;
        }

        for(int k = 1 ; k <= n ; k++ ){
            if(score[k] == n-1)  return k ;
        }
        return -1 ; 
    }
};