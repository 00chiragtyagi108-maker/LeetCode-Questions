/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:


    ListNode* merge2Lists(ListNode*l1 , ListNode* l2 ) {
        ListNode* dummy = new ListNode() ;
        ListNode* follow = dummy ;

        ListNode* temp1 = l1 ;
        ListNode* temp2 = l2 ;

        while(temp1 != nullptr && temp2 != nullptr ) {
            if(temp1 -> val <= temp2 -> val ) {
                follow -> next = temp1 ;
                temp1 = temp1 -> next ;
                follow = follow -> next ;
                
            }

            else{
                follow -> next = temp2 ;
                temp2 = temp2 -> next ;
                follow = follow -> next ;
                
            }
        }
        while(temp1 != nullptr ) {
            follow -> next = temp1 ;
            temp1 = temp1 -> next ;
            follow = follow -> next ;

        }
        while(temp2 != nullptr) {
            follow -> next = temp2 ;
            temp2 = temp2 -> next ;
            follow = follow -> next ;            
        }

        return dummy -> next ;
    }

    ListNode* mergeKLists(vector<ListNode*>& lists) {

        int n = lists.size() ;
        if(n == 0) return nullptr ;


        while(n > 1 ) {
            vector<ListNode*> aux ;

            for(int i = 0 ; i < n ; i += 2 ){

                ListNode* l1 = lists[i] ;
                ListNode* l2 = NULL ;

                if(i+1 < n ) {
                    l2 = lists[i+1] ;
                }

                aux.push_back(merge2Lists(l1, l2)) ;
            }
            lists = aux ;
            n = lists.size() ;
        }
        
        return lists[0] ;

    }
};