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
    ListNode* partition(ListNode* head, int x) {
        ListNode* l1 = new ListNode(-1);
        ListNode* tail1 = l1;
        ListNode* l2 = new ListNode(-1);
        ListNode* tail2 = l2;
        ListNode* curr = head;
        while(curr!=NULL){
            if(curr->val<x){
                ListNode* newNode = new ListNode(curr->val);
                tail1->next = newNode;
                tail1 = newNode;
            }else{
                ListNode* newNode = new ListNode(curr->val);
                tail2->next = newNode;
                tail2 = newNode;
            }
            curr = curr->next;
        }
        tail1->next = l2->next;
        return l1->next;

    }
};