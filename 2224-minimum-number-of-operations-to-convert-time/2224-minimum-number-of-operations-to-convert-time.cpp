class Solution {
public:
    int convertTime(string current, string correct) {

        int h1 = stoi(current.substr(0 , 2) );
        int m1 = stoi(current.substr(3 , 2)) ;

        int h2 = stoi(correct.substr(0 , 2)) ;
        int m2 = stoi(correct.substr(3 , 2)) ;
        
        int t1 = h1 * 60 + m1 ;
        int t2 = h2 * 60 + m2 ;

        int totalMin = t2 - t1 ;
        int operations = 0 ;  

        vector<int> time = {60 , 15 , 5 , 1} ;

        for(int x : time) {
            operations += totalMin / x ;
            totalMin %= x ;
        }

        return operations ;
    }
};