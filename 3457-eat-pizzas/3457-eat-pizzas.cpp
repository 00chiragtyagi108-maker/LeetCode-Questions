class Solution {
public:
    long long maxWeight(vector<int>& pizzas) {

        sort(pizzas.begin() , pizzas.end()) ;

        int days =  pizzas.size()/4 ;
        int evenDays = days/2 ;
        int oddDays = (days+1)/2 ;

        int j = pizzas.size()-1 ;

        long long totalWeight = 0 ;

        while(oddDays--) {
                totalWeight += pizzas[j--] ;
        }
        while(evenDays--){
                j-- ;
                totalWeight += pizzas[j--] ;
        }
        return totalWeight ;
    }
};