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
    ListNode* mergeNodes(ListNode* head) {
        ListNode* curr = head->next;
        ListNode* prev = head;
        int sum = 0;
        while(curr!=NULL){
            ListNode* temp = curr;
            if(curr->val != 0){
                sum += curr->val;
                curr->val = 0;
            }else{
                prev->next->val = sum;
                prev = prev->next;
                sum = 0;
            }
            curr = curr->next;
        }

        ListNode* dummy = new ListNode(-1);
        dummy->next = head;
        curr = head;
        while(curr->next!=NULL){
            if(curr->next->val == 0){
                curr->next = curr->next->next;
            }else{
                curr = curr->next;
            }
        }

        return dummy->next->next;
    }
};