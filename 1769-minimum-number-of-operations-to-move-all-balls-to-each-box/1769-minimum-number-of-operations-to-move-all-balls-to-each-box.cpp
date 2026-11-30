class Solution {
public:
    vector<int> minOperations(string boxes) {
        
        int n = boxes.size() ;

        vector<int> left(n , 0) ;
        vector<int> right(n , 0) ;

        int count = 0 ;

        for(int i = 1 ; i < n ; i++ ) {
            if(boxes[i-1] == '1') count++;
            
            left[i] = count + left[i-1] ;
        }
        
        count = 0 ;
        for(int j = n-2 ; j >= 0 ; j-- ) {
            if(boxes[j+1] == '1') count++;
            right[j] +=  count + right[j+1] ;
        }

        for(int k = 0 ; k < n ; k++ ) {
            left[k] += right[k] ;
        }
        return left ;
    }
};