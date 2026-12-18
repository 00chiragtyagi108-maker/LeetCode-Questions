class Solution {
public:
    int numRabbits(vector<int>& answers) {

        int n = answers.size() ;    

        map<int , int > mp ;
        int rabbits = 0 ;

        for(int &ans : answers ) {
                mp[ans] ++;
        }

        for(auto &it : mp ) {
            int ratio = ceil((double)it.second / (it.first + 1)) ;
            rabbits += (it.first +1 )* ratio ;
        }
        return rabbits ;
    }
};