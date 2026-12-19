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
     
    ListNode* reverseList(ListNode* root){
        ListNode* prev = NULL;
        ListNode* curr = root;
        while(curr!=NULL){
            ListNode* temp = curr->next;
            curr->next = prev;
            prev = curr;
            curr = temp;
        }
        return prev;
    }
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        int carry=0;
        int x =0;
        ListNode* res = new ListNode(-1);
        ListNode* result = res;
        while(l1!=NULL && l2!=NULL){
            x = l1->val + l2->val+carry;
            carry = x/10;
            x = x%10;

            res->next = new ListNode(x);
            res = res->next;
            l1 = l1->next;
            l2 = l2->next;
        }
        while(l1!=NULL){
            x = l1->val+carry;
            carry = x/10;
            x = x%10;
            res->next = new ListNode(x);
            res = res->next;
            l1 = l1->next;
        }
         while(l2!=NULL){
            x = l2->val+carry;
            carry = x/10;
            x = x%10;
            res->next = new ListNode(x);
            res = res->next;
            l2 = l2->next;
        }
        if(carry!=0){
            res->next = new ListNode(carry);
            res = res->next;
        }
       return result->next;
    }
};
