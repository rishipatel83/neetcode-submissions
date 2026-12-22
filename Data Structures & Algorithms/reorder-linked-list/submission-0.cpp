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
        // if(head == nullptr || head->next == nullptr) return head;
        ListNode* curr = head;
        ListNode* prev = nullptr;
        ListNode* nxt = nullptr;
        while(curr!= nullptr){
            nxt = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nxt;
        }
        // curr->next = prev;
        return prev;
    }

    void reorderList(ListNode* head) {
        if(!head->next) return;
        ListNode* temp = head;
        ListNode* s = head;
        ListNode* f = head;
        while(f->next!=NULL && f->next->next!=NULL){
            s = s->next;
            f = f->next->next;
        }
        ListNode* c = reverseList(s->next);
        s->next = NULL;
        ListNode* b = NULL;
        while(c!=NULL){
            b = temp->next;
            temp->next = c;
            c = c->next;
            temp = temp->next;
            temp->next = b;
            temp = b;
        }
    }
};