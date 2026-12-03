class Solution {
public:

    bool dfsCycle(vector<vector<int>>& adj, int u, vector<bool>& vis, vector<bool>& inRecursion) {

        vis[u] = true ;
        inRecursion[u] = true ;

        for(int &v : adj[u]) {
            if(!vis[v] && dfsCycle(adj , v , vis , inRecursion )) {
                return true ;
            }
            else if(inRecursion[v] == true) 
                return true ;
        }
        inRecursion[u] = false ;
        return false ;
    }

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        
        int n = prerequisites.size() ;
        vector<vector<int>> adj(numCourses) ;

        for(int i = 0 ; i < n ; i++ ) {
            int a = prerequisites[i][1] ;
            int b = prerequisites[i][0];
            adj[a].push_back(b) ;
        }

        vector<bool> vis( numCourses , false) ;
        vector<bool> inRecursion( numCourses , false) ;

        for(int i = 0 ; i < numCourses ; i++ ) {
            if(!vis[i] &&  dfsCycle(adj , i , vis , inRecursion )){
                return false ;
            }
        }
        return true ;
    }
};