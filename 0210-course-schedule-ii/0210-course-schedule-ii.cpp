class Solution {
public:

    vector<int> topologicalSort(vector<vector<int>>& adj , int n  , vector<int> &inDegree ) {
        queue<int> que ;

        vector<int> result ;
        int count = 0 ;

        for(int i = 0 ; i < n ; i++ ) {
            if(inDegree[i] == 0) { 
                result.push_back(i) ;
                count++ ;
                que.push(i) ;
            }
        }

        while(!que.empty()) {
            int u = que.front() ;
            que.pop() ;

            for(int &v : adj[u]) {
                inDegree[v]-- ;

                if(inDegree[v] == 0 ) {
                    result.push_back(v) ;
                    count++ ;
                    que.push(v) ;
                }
            }
        }
        if(count == n ) return result ;

        else return {} ;
    }
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {

        vector<int> inDegree(numCourses , 0) ;
        
        vector<vector<int>> adj(numCourses) ;        

        for(auto &vec : prerequisites ) {

            int u = vec[1] ;
            int v = vec[0] ;

            adj[u].push_back(v) ;
            inDegree[v]++ ;
        }

        return topologicalSort( adj , numCourses  , inDegree) ;
    }
};