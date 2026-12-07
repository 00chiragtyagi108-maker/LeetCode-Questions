class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        sort(people.begin() , people.end() ) ;

        int n = people.size() ;
        int count = 0 ;

        int left = 0 ;
        int right = n - 1 ;

        while(left <= right ) {
            if((limit - people[right]) >= people[left] ) {
                left++ ;
                right-- ;
            }
            else {
                right-- ;
            }
            count++ ;
        }
        return count ;
    }
};