class Solution {
public:

    // Step-1 Find() and Union() code

    int find(int x , vector<int>& parent ) {
        if(x == parent[x]) return x ;

        return parent[x] = find(parent[x] , parent ) ;
    }

    void Union(int x , int y , vector<int>& parent , vector<int>& rank ) {

        int x_parent = find(x , parent ) ;
        int y_parent = find(y , parent ) ;

        if(x_parent == y_parent ) return ;

        if(rank[x_parent] < rank[y_parent]) {
            parent[x_parent] = y_parent ;
        }
        else if(rank[y_parent] < rank[x_parent] ) {
            parent[y_parent] = x_parent ;
        }
        else{
            parent[x_parent] = y_parent ;
            rank[y_parent]++ ;
        }
    }

    long long countPairs(int n, vector<vector<int>>& edges) {

        int sz = edges.size() ;

        vector<int> parent(n) ;
        vector<int> rank(n,1) ;

        for(int i = 0 ; i < n ; i++ ) {
            parent[i] = i ;
        }

        //Step-2 Making Components
        for(auto &vec: edges) {
            int u = vec[0] ;
            int v = vec[1] ;

            Union(u , v , parent , rank ) ;
        }

        //Step - 3 using Map for storing parent(component)
        unordered_map<int,int> mp ;
        for(int i = 0; i < n ; i++ ) {
            int representative = find(i , parent );
            mp[representative]++ ;
        }

        long long result = 0 ;
        long long remainingNodes = n ;

        for(auto &it : mp ) {

            long long size = it.second ;

            result += (size) * (remainingNodes - size ) ;
            remainingNodes -= size ; 
        }
        return result ;
    }
};