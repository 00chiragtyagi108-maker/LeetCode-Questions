class Solution {
public:

    pair<int , int>BFS(unordered_map<int , vector<int>> adj , int source ) {
        queue < int > que ;
        que.push(source) ;

        unordered_map<int , bool> visited ;
        visited[source] = true ;

        int distance = 0 ;
        int farthestNode = 0 ;

        while(!que.empty()) {
            int size = que.size() ; // current level me kitne Nodes hai

            while(size--) {
                int curr = que.front() ;
                que.pop() ;

                farthestNode = curr ;

                for(auto &neighbour : adj[curr]) {
                    if(visited[neighbour] == false ) {
                        visited[neighbour] = true ;
                        que.push(neighbour) ;
                    }
                }
            }
            if(!que.empty()) {
                distance ++ ;
            }
        }
        return {farthestNode , distance } ;
    }

    int findDiameter(unordered_map<int , vector<int>> adj) {
        //find farthest node from a random node

        auto [farthestNode , dist] = BFS(adj ,0 ) ;

        //Farthest Node is nothing but an end of the Diameter of adj 

        //step-3 find the farthest node from the node we got from above , that will be the other end of the diameter - diameter

        auto[otherEndNode , diameter ] = BFS(adj , farthestNode) ;

        return diameter ;
    }
    
    unordered_map<int , vector<int>>buildAdj(vector<vector<int>>& edges) {
        unordered_map<int , vector<int>> adj ;

        for(auto &edge :edges) {
            int u = edge[0] ;
            int v = edge[1] ;

            adj[u].push_back(v) ;
            adj[v].push_back(u) ;

        } 
        return adj ;
    }
    int minimumDiameterAfterMerge(vector<vector<int>>& edges1, vector<vector<int>>& edges2) {
        
        unordered_map<int , vector<int>> adj1 = buildAdj(edges1);
        unordered_map<int , vector<int>> adj2 = buildAdj(edges2);

        int d1 = findDiameter(adj1) ;
        int d2 = findDiameter(adj2) ;

        int combined = (d1 + 1 )/2 + (d2 + 1)/2 + 1 ;

        return max({d1 , d2 , combined }) ;
    }
};