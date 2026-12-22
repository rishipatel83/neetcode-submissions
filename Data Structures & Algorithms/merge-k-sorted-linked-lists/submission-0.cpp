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
    ListNode* merge(ListNode* a, ListNode* b){
        ListNode* c = new ListNode(100);
        ListNode* t = c;
        // ListNode* a = list1;
        // ListNode* b = list2;
        
        while(a && b){
            if(a->val <= b->val){
                t->next = a;
                a = a->next;
                t = t->next;
            }else{
                t->next = b;
                b=b->next;
                t=t->next;
            }
        }
        if(b!=NULL) t->next = b;
        if(a!=NULL) t->next = a;
        return c->next;
    }
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.size()==0) return NULL;
        // int n = lists.size();
        ListNode* a = NULL;
        ListNode* b = NULL;

        while(lists.size()>1){
            a = lists[lists.size()-1];
            lists.pop_back();
            b = lists[lists.size()-1];
            lists.pop_back();
            ListNode* c = merge(a, b);
            lists.push_back(c);
        }
        return lists[0];
    }
};