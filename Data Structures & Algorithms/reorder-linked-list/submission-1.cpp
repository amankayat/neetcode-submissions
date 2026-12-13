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
    ListNode* reverseList(ListNode* head) {
        if(head==NULL)return NULL;
        ListNode* curr = head;
        ListNode* prev = NULL;
        while(curr!=NULL){
            ListNode*temp = curr->next;
            curr->next = prev;
            prev = curr;
            curr = temp;
        }
        return prev;

    }
    void reorderList(ListNode* head) {
        
        ListNode* list1 = head;
        int len =0;
        ListNode* temp = head;
        ListNode* res = new ListNode(-1);
        
        while(temp!=NULL){
            temp  = temp->next;
            len++;
        }
        len = (len/2)-1;
        temp = head;
        int k=len+1;
        while(len>0 && len--){
            temp = temp->next;
        }
        ListNode* list2 = reverseList(temp->next);
        while(k>0 && k--){
            res->next = list1;
            temp = list1->next;
            res = res->next;
            res->next = list2;
            list2 = list2->next;
            list1 = temp;
            res = res->next;
        }
        while(list2!=NULL){
            res->next = list2;
            list2 = list2->next;
        }
         
        
    }
};
