class Solution {
public:

    int n ;

    bool solve(vector<int>& arr, int start , vector<int>& vis ) {

        int radius = arr[start] ;

        if(arr[start] == 0) return true ;
        if(vis[start] == 1 ) return false ;
        
        vis[start] = 1 ;

        if(start + radius < n && solve(arr , start + radius , vis)) 
            return true ;
        
        if(start - radius >= 0 && solve(arr , start - radius , vis)) 
            return true ;
            
        return false ;
    }
    bool canReach(vector<int>& arr, int start) {
        
        n = arr.size() ;

        vector<int> vis(n , 0) ;

        return solve(arr , start , vis) ;

        
    }
};