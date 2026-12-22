class Solution {
public:

    vector<vector<int>> directions = {{-1,0},{1,0},{0,-1},{0,1}} ;
    typedef pair<int , int> P ;
    vector<vector<int>> highestPeak(vector<vector<int>>& isWater) {

        int m = isWater.size() ;
        int n = isWater[0].size() ;

        vector<vector<int>> height(m , vector<int>(n,-1)) ;

        queue<P> que ; // store coordinates of cells

        //Height of water cell must only be 0
        for(int i = 0 ; i < m ; i++ ) {
            for(int j = 0 ; j < n ; j++ ) {
                if(isWater[i][j] == 1) { // this is water cell
                    height[i][j] = 0 ; // source for hitting multisource BFS
                    que.push({i , j}) ;
                }
            }
        }

        //apply traditional BFS code

        while(!que.empty()) {
            int N = que.size() ;
            P curr = que.front() ;
            que.pop() ;

            int i = curr.first ;
            int j = curr.second ;

            for(auto &dir : directions) {
                int new_i = i + dir[0] ;
                int new_j = j + dir[1] ;

                if(new_i >= 0 && new_i < m && new_j >= 0 && new_j < n && height[new_i][new_j] == -1 ) {
                    height[new_i][new_j] = height[i][j] + 1 ;
                    que.push({new_i , new_j}) ;
                }
            }

        }
        return height ;
    }
};