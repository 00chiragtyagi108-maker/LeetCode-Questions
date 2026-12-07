class Solution {
public:
    int minCost(string colors, vector<int>& neededTime) {
        
        int n = neededTime.size() ;

        int left = 0 ;
        int right = n-1 ;

        int requiredTime = 0 ;
        int i = 0 ;

        while(i < n-1 ) {
            if(colors[i] == colors[i+1]) {
                if(neededTime[i] > neededTime[i+1]) {
                    requiredTime += neededTime[i+1] ;
                    neededTime[i+1] = neededTime[i] ;
                    i++ ;
                }
                else {
                    requiredTime += neededTime[i] ;
                    i++ ;
                }       
            }
            else i++ ;
        }
        return  requiredTime ;
    }
};