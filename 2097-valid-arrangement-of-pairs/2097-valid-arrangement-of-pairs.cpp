class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        
        // build adjacency list --> graph
        unordered_map<int , vector<int>> adj ;

        //build Indegree and Outdegree array 
        
        //Key -- > Node 
        // value -- > inDegree/outdegree

        unordered_map<int , int> inDegree ;
        unordered_map<int , int> outDegree ;
        
        for(auto &edge : pairs ) {
            int u = edge[0] ;
            int v = edge[1] ;

            adj[u].push_back(v) ;
            inDegree[v]++ ;
            outDegree[u]++ ;
        }

        //Find the Start Node for Euler Path
        int startNode = pairs[0][0] ;
        for(auto &it : adj) {
            int node = it.first ;
            if(outDegree[node] - inDegree[node] == 1) {
                startNode = node ;
                break ;
            }
        }
        //simply do the dfs 
        vector<int> Eulerpath ; // to store Euler path
        stack<int> st ; // to perform DFS 
        st.push(startNode) ;

        while(!st.empty()) {
            int curr = st.top() ;
            if(!adj[curr].empty()) {
                int neighbour = adj[curr].back() ;
                adj[curr].pop_back() ;
                st.push(neighbour) ; 
            }
            else{
                Eulerpath.push_back(curr) ;
                st.pop() ;
             }
        }

        //Build your Result
        reverse(Eulerpath.begin() , Eulerpath.end()) ;
        vector<vector<int>> result ;

        for(int i = 0 ; i < Eulerpath.size() - 1 ; i++ ) {
            result.push_back({Eulerpath[i] , Eulerpath[i+1]}) ;
        }
        return result ;
    }
};