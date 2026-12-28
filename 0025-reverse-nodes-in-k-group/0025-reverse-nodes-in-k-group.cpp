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
    ListNode* reverseKGroup(ListNode* head, int k) {
        
        ListNode* curr = head;
        for (int i = 0; i < k; i++) {
            if (curr == nullptr) return head; // Not enough nodes, don't reverse
            curr = curr->next;
        }

        ListNode* p=NULL;
        ListNode* c=head;
        ListNode* n=NULL;

        int cnt=0;
        while(c != NULL && cnt < k)
        {
            n=c->next;
            c->next=p;
            p=c;
            c=n;

            cnt++;
        }

        head->next=reverseKGroup(c, k);
        return p;
    }

    
};