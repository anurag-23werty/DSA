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
    void reversed(ListNode* left,int size){
        ListNode* curr =left;
        ListNode* prev=nullptr;
        while(size--){
            ListNode* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;

        }
        return ;
    }
    ListNode* reverseKGroup(ListNode* head, int k) {
        if(head==nullptr || head->next==nullptr) return head;
        ListNode* left = head;
        ListNode* right;
        ListNode* prev=nullptr;
        ListNode* nextlft;
        ListNode* res =nullptr;
        while(true){
            right = left;
            for(int i=0;i<k-1;i++){
                if(right!=nullptr){
                right = right->next;
                }
                else break;

            }
            if(right){
                nextlft = right->next;
                reversed(left,k);
                if(prev){
                    prev->next = right;
                    
                }
                if(res==nullptr) res =right;
                prev = left;
                left = nextlft;


                
            }
            else{
                if(prev) prev->next = left;
                if(res==nullptr) res = left;
                break;
            }


        }
        return res;

        
    }
};