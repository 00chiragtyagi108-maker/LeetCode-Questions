class Solution {
public:

    bool isBipartiteDFS(vector<vector<int>>& graph , int curr , vector<int> &color , int currColor ) {
        color[curr] = currColor ;

        for(int &v : graph[curr]) {
            if(color[v] == currColor) return false ;
            if(color[v] == -1 ) {
                int colorOfCurr = 1 - currColor ;

                if(isBipartiteDFS(graph , v , color , colorOfCurr) == false) 
                    return false ;
            }
        }

        return true ;
    }
    bool isBipartite(vector<vector<int>>& graph) {
        
        int n = graph.size() ;

        vector<int> color( n , -1 ) ;

        for(int i = 0 ; i < n ; i++ ) {
            if(color[i] == -1) {
                if(isBipartiteDFS(graph , i , color , 1) == false) 
                    return false ;
            }
        }

        return true ;
    }
};