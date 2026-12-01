class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {

        if(n==1) return 1 ;

        vector<int> indegree(n+1 , 0) ;
        vector<int> outdegree(n+1 , 0) ;

        for(auto t: trust ) {
            int a = t[0] ;
            int b = t[1] ;

            outdegree[a]++ ;
            indegree[b]++ ;
        }

        for(int k = 1 ; k <= n ; k++ ){
            if((indegree[k] == (n-1)) && (outdegree[k] == 0)) return k ;
        }
        return -1 ; 
    }
};