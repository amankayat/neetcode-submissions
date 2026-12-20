/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        vector<pair<int,pair<int,int>>> v;
        Node* temp = head;
        Node* res = NULL;
        int ranidx = 0;
        int y=0;
        // unordered_map<int,int> m;
        unordered_map<Node*,Node*>m1;
        m1[NULL] = NULL;
        int i=0;
        while(temp!=NULL){
            int x = temp->val;
            if(temp->random!=NULL)
            {ranidx = temp->random->val;
            }
            else
            ranidx = -1;
            if(temp->next!=NULL)
            y = temp->next->val;
            else
            y = -1;
            v.push_back({x,{y,ranidx}});
            temp = temp->next;
        }
        // for(auto x:v)
        // cout<<x.first<<" "<<x.second.first<<" "<<x.second.second<<"\n";
        Node*prev = NULL;
        int k=0;
        Node* t = head;
        for(auto i:v){
            Node* node = new Node(i.first);
            if(res==NULL)
            res = node;
           
            node->random = NULL;

            if(i.second.first == -1)
            node->next = NULL;

            if(prev!=NULL){
                prev->next = node;
            }
            prev = node;
            m1[t] = node;
            t = t->next;
        }
        temp = res;
        t = head;
        for(auto i:v){
            temp->random = m1[t->random];
            temp = temp->next;
            t = t->next;
        }
        return res;
    }
};
