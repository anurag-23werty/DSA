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
    ListNode* rotateRight(ListNode* head, int k) {
        if(head==nullptr) return nullptr;
        
        int n=0;
        ListNode* curr = head;
        ListNode* last = nullptr;
        while(curr!=nullptr){
            n++;
            last = curr;
            curr= curr->next;
        }
        k = k%n;
        last->next = head;
        ListNode* curr2= head;
        
        for(int i=0;i<n-k-1;i++){
            curr2=curr2->next;
            
        }
        ListNode* ans = curr2->next;
        curr2->next =nullptr;
        return ans;
        
    }
};