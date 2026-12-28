class Solution {
public:

    //Solve Function

    void dfs(vector<vector<int>>& graph , int u , int destination ,vector<vector<int>>& ans , vector<int>& aux ) {

        aux.push_back(u) ;

        if(u == destination ) {
            ans.push_back(aux) ;
            aux.pop_back() ;
            return  ;
        }

        for(auto &v : graph[u]) {
            dfs(graph , v , destination , ans , aux ) ;

        }
        aux.pop_back() ;
    } 


    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        
        int n = graph .size() ;
        vector<vector<int>> ans ;
        vector<int> aux ;

        dfs(graph , 0 ,  n-1 , ans , aux ) ;

        return ans ;

    }
};