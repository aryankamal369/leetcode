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
    ListNode* oddEvenList(ListNode* head) {
        if(head==NULL || head->next==NULL){
            return head;
        }
        ListNode* dummy = new ListNode(0);
        ListNode* tail = dummy;
        ListNode* odd = head;
        ListNode* even = head->next;
        while(odd != NULL){
            ListNode* newNode = new ListNode(odd->val);
            tail->next = newNode;
            tail = tail->next;
            if(odd->next==NULL || odd->next->next==NULL){
                break;
            }
            odd = odd->next->next;
        }

        while(even != NULL){
            ListNode* newNode = new ListNode(even->val);
            tail->next = newNode;
            tail = tail->next;
            if(even->next==NULL || even->next->next==NULL){
                break;
            }
            even = even->next->next;
        }

        return dummy->next;
    }
};