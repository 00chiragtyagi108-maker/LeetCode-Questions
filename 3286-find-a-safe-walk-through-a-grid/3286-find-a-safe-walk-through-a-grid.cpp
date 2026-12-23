class Solution {
public:

    typedef pair<int,int> P;
    vector<vector<int>> directions = {{-1,0} , {1,0} , {0,-1} , {0,1}} ;
    
    bool findSafeWalk(vector<vector<int>>& grid, int health) {

        int m = grid.size() ;
        int n = grid[0].size() ;

        vector<vector<int>>result(m,vector<int>(n, INT_MAX)) ;

        deque<P> deq ;

        result[0][0] = grid[0][0] ; //as Source is [0][0]
        deq.push_front({0,0}) ;

        while(!deq.empty()) {
            auto [row , col] = deq.front() ;
            deq.pop_front() ;

            for(auto &dir : directions ) {
                int nrow = row + dir[0] ;
                int ncol = col + dir[1] ;

                if(nrow >=0 && nrow < m && ncol >= 0 && ncol < n ) {
                    if(grid[nrow][ncol] + result[row][col] < result[nrow][ncol]) {
                        result[nrow][ncol] = grid[nrow][ncol] + result[row][col] ;

                        if(grid[nrow][ncol] == 0 ) 
                            deq.push_front({nrow , ncol}) ;
                        
                        else
                            deq.push_back({nrow , ncol}) ;
                    }
                } 
            }
        }
        int x = result[m-1][n-1] ;

        return health - x >= 1 ;       
    }
};