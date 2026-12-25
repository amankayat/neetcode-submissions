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
    ListNode* reverselist(ListNode* root){
        if(root==NULL)return NULL;
        ListNode* prev =NULL;
        ListNode* curr = root;
        while(curr!=NULL){
            ListNode* temp = curr->next;
            curr->next = prev;
            prev = curr;
            curr = temp;
        }
        return prev;
    }
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* res = NULL;
        ListNode* prev = NULL;
        ListNode* curr = head;
        
        while(curr!=NULL){
            int c = k-1;
            ListNode* temp = curr;
            ListNode* start = curr;
            while(c>0 && temp!=NULL){
                temp = temp->next;
                c--;
            }
            if(temp==NULL){
                
            return res;
            }

            
            ListNode* nextlist = temp->next;
            temp->next = NULL;
            ListNode* revnode  = reverselist(start);
            if(res==NULL)
            res = revnode;
            else
            prev->next = revnode;
            prev = start;
            start->next = nextlist;
            curr = nextlist;

        }
       return res;

    }
};
