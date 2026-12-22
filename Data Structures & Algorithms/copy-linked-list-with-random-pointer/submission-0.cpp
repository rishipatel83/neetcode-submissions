class Solution {
public:
    Node* copyRandomList(Node* head) {
        if(!head) return head;
        // Step 01: create deep copy without the random pointers
        Node* temp = head;
        Node* c = new Node(100);
        Node* tc = c;
        while(temp){
            Node* t = new Node(temp->val);
            tc->next = t;
            temp = temp->next;
            tc = tc->next;
        }
        // Step 02: alternate connections
        Node* dummy = new Node(-1);
        tc = dummy;
        Node* a = head;
        Node* b = c->next;
        while(a && b){
            tc->next = a;
            a = a->next;
            tc = tc->next;
            tc->next = b;
            b = b->next;
            tc = tc->next;
        }
        // Step 03: assigning random pointers
        dummy = dummy->next;
        a = dummy;
        b = dummy->next;
        while(b){
            if(a->random) b->random = a->random->next;
            a = a->next->next;
            if(b->next) b = b->next->next;
            else b = b->next;
            // improve the edge case 
        }
        
        // Step 04: separate 
        Node* d1 = new Node(10);
        Node* d2 = new Node(20);
        Node* t1 = d1;
        Node* t2 = d2;
        temp = dummy;
        while(temp){
            t1->next = temp;
            t1 = t1->next;
            temp = temp->next;
            t2->next = temp;
            t2 = t2->next;
            temp = temp->next; 
        }
        t1->next = NULL;
        t2->next = NULL;
        head = d1->next;
        return d2->next;
    }
};