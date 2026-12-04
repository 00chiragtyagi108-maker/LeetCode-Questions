class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        queue<int> que ;
        int count = 0 ;

        vector<int> inDegree(numCourses , 0 ) ;
        vector<vector<int>> adj(numCourses) ;

        for(int i = 0 ; i < prerequisites.size() ; i++ ) {
            
            int u = prerequisites[i][1] ;
            int v = prerequisites[i][0] ;

            adj[u].push_back(v) ;
            inDegree[v]++ ;
        }

        for(int i = 0 ; i < numCourses ; i++ ) {
            if(inDegree[i] == 0 ) que.push(i) ;
        }

        vector<int> result ;

        while(!que.empty()) {
            count++ ;
            int u = que.front() ;
            que.pop() ;

            for(int &v: adj[u]) {
                inDegree[v]-- ;

                if(inDegree[v] == 0) que.push(v) ;
            }
        }
        return count == numCourses ? true : false ;
    }
};