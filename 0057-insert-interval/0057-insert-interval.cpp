class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        
        vector<vector<int>> ans ;

        int n = intervals.size() ;
        if(n == 0) return {newInterval} ;

        bool isValid = true ;
        for(int i = 0 ; i < n ; i++ ) {
            if( isValid == true && intervals[i][1] >= newInterval[0] ) {
                if(intervals[i][0] > newInterval[1]){
                    ans.push_back(newInterval) ;
                }
                else{
                    intervals[i][0] = min(newInterval[0] , intervals[i][0]) ;
                    intervals[i][1] = max(newInterval[1] , intervals[i][1]) ;
                }
                ans.push_back(intervals[i]) ;
                isValid = false ;
            }
            else if(!ans.empty() && ans.back()[1] >= intervals[i][0]) {
                ans.back()[1] = max(ans.back()[1] , intervals[i][1]) ;
            }
            else{
                ans.push_back(intervals[i]) ;
            }
        }
        if(isValid == true ) {
            ans.push_back(newInterval ) ;
        }
        return ans ;
    }
};