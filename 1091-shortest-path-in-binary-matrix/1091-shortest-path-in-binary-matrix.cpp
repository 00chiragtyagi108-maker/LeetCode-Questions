class Solution {
public:

    typedef pair<int , pair<int,int>> p ;

    vector<vector<int>> directions{{1, 1} , {0, 1} , {1, 0} , {-1, 0} , {0, -1} , {-1, -1} , {1, -1} , {-1 , 1}} ;

    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        
        int n = grid.size() ;
        int m = grid[0].size() ;

        if(m == 0 || n == 0 || grid[0][0] != 0 ) return -1 ;

        auto isSafe =  [&](int x , int y) {
            return (x >= 0 && x < m && y >= 0 && y < n) ;
        };

        // USing Dijkstra's Algorithm 

        vector<vector<int>> result( n ,vector<int>(m , INT_MAX)) ;

        priority_queue<p , vector<p> , greater<p>> pq ;
        pq.push({1,{0,0}}) ;   
        result[0][0] = 1 ;

        while(!pq.empty()) {
            int d = pq.top().first ;

            pair<int , int> node = pq.top().second ;
            int x = node.first ;
            int y = node.second ;

            pq.pop() ;

            for(auto dir : directions) {
                int x_ = x + dir[0] ;
                int y_ = y + dir[1] ;

                int dist = 1 ;

                if(isSafe(x_ , y_) && grid[x_][y_] == 0 && d+dist < result[x_][y_]) {
                    pq.push({d+dist , {x_ , y_ } }) ;
                    grid[x_][y_] = 1 ; // no need of it as we already checking weight as on reaching visited note distance or weight will be increased so we can never visit a node again 
                    result[x_][y_] = d + dist ;
                }        
            } 
        }
        if(result[n-1][m-1] == INT_MAX) return -1 ;

        return result[n-1][m-1] ;   
    }
};