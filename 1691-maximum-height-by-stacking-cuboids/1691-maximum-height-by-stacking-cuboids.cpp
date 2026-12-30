class Solution {
public:

    bool check( vector<int>& newBox , vector<int>& currBox ) {
        if(currBox[0] <= newBox[0] && currBox[1] <= newBox[1] && currBox[2] <= newBox[2] )
            return true ;
        return false ;
    }

    int solve( vector<vector<int>>& cuboids , int n ) {

        vector<int> currRow(n+1 , 0) ;
        vector<int> nextRow(n+1 , 0) ;

        for(int curr =  n-1 ; curr >= 0 ; curr-- ) {
            for(int prev = curr - 1 ; prev >= -1 ; prev-- ) {

                //include 
                int take = 0;
                if(prev == -1 || check(cuboids[curr] , cuboids[prev])) {
                    take += cuboids[curr][2] + nextRow[curr + 1] ;
                }
                int skip = 0 + nextRow[prev + 1] ;
                currRow[prev + 1] = max(take , skip) ;
            }
            nextRow = currRow ;
        }
        return nextRow[0];
    }
    int maxHeight(vector<vector<int>>& cuboids) {

        int n = cuboids.size() ;
        // Step-1 Sort all dimensions of a cuboid
        for(auto &cuboid : cuboids) {
            sort(cuboid.begin() , cuboid.end()) ;
        }
        
        // Step-2 sort all cuboids on the basis of width or length

        sort(cuboids.begin() , cuboids.end()) ;

        //step-3 use Longest Increasing Subsequence ka logic with given conditions

        return solve(cuboids , n ) ;
    }
};