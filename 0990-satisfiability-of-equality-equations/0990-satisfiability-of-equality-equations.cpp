class Solution {
public:

    char find(char x , vector<char>& parent) {
        if(x == parent[x]) return x ;

        return parent[x] = find(parent[x] , parent ) ;
    }

    //Union's U is capital as (union) is a keyword in C++
    
    void Union (char x ,char y ,vector<char>& parent ,vector<int>& rank) {
        char x_parent = find(x , parent ) ;
        char y_parent = find(y , parent ) ;

        if(x_parent == y_parent ) return ;

        if(rank[x_parent] > rank[y_parent] ) {
            parent[y_parent] = x_parent ;
        }
        else if( rank[y_parent] >  rank[x_parent] ) {
            parent[x_parent] = y_parent ;
        }

        else{
            parent[x_parent] = y_parent ;
            rank[y_parent]++ ;
        }
    }
    bool equationsPossible(vector<string>& equations) {

        vector<char> parent(26) ;
        vector<int> rank(26, 0) ;

        for(int i = 0 ; i < 26 ; i++ ) {
            parent[i] = i ;
        }

        // first do union of Equal chars
        for(string &s : equations ) {
            if(s[1] == '=') {  // like (a == b)  
                Union(s[0]-'a' , s[3]-'a' , parent , rank ) ;
            } 
        }  
        //Find != cases  and check validity
        for(string &s : equations ) {
            if(s[1] == '!') {  // like (a != b)  
                char first = s[0] - 'a' ; //a
                char second = s[3] - 'a' ; //b

                int parent_first = find(first , parent ) ;
                int second_first = find(second , parent) ;

                if(parent_first == second_first) return false ;

            } 
        } 
        return true ;
    }
};