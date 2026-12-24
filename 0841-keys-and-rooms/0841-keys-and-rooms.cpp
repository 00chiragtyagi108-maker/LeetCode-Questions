class Solution {
public:

    void dfsTraversal(vector<vector<int>>& rooms , int u ,vector<bool>& isVisited , int& count) {
        if(isVisited[u] == true ) return ;

        isVisited[u] = true ;
        count++ ;

        for(int i = 0 ; i < rooms[u].size() ; i++ ){
            if(isVisited[rooms[u][i]] == false ) 
                dfsTraversal(rooms , rooms[u][i] , isVisited, count ) ;
        }
    }
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        
        int n = rooms.size() ;
        vector<bool> isVisited(n , false ) ;
        int count = 0 ;

        dfsTraversal(rooms , 0 ,isVisited , count ) ;

        return count == n ? true : false ;
        
    }
};