class Solution {
public:

    int find(int x , vector<int> &parent ) {
        if(x == parent[x]) return parent[x] ;

        return parent[x] = find(parent[x] , parent ) ;
    }

    void Union(int u , int v , vector<int>& parent , vector<int>& rank ) {
        int u_parent = find(u , parent) ;
        int v_parent = find(v , parent) ;

        if(u_parent == v_parent) return ;

        if(rank[u_parent] > rank[v_parent]) 
            parent[v_parent] = u_parent ;

        else if(rank[v_parent] > rank[u_parent]) 
            parent[u_parent] = v_parent ;

        else {
            parent[u_parent] = v_parent ;
            rank[v_parent]++ ;
        }
    }
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {

        int n = edges.size() ;

        vector<int> parent(n+1) ;
        vector<int> rank(n+1 , 1 ) ;

        vector<int> ans ;

        for(int i = 1 ; i <= n ; i++ ){
            parent[i] = i ;
        }

        for(int u = 0 ; u < n ; u++ ) {
            int x_find = find(edges[u][0] , parent) ;
            int y_find = find(edges[u][1] , parent) ;

            if(x_find == y_find) ans = edges[u] ;
            else{
                Union(x_find , y_find , parent , rank) ;
            }
        }
        return ans ;
    }
};