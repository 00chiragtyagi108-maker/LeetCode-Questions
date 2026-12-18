class Solution {
public:
    vector<vector<int>> groupThePeople(vector<int>& groupSizes) {
        
        int n = groupSizes.size() ;
        vector<vector<int>> ans ;

        map<int , vector<int>> mp ;

        for(int i = 0 ; i < n ; i++ ) {
            mp[groupSizes[i]].push_back(i) ;
        }

        for(auto &it : mp ) {
            int key = it.first ;

            vector<int> aux ;
            for(int j = 0 ; j < it.second.size() ; j++ ) {

                if(aux.size() == key) {
                    ans.push_back(aux) ;
                    aux.clear() ;
                }
                aux.push_back(it.second[j]) ;
            }
            if(!aux.empty()) ans.push_back(aux) ;
        }
        return ans ;
    }
};