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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int len = 0;
        ListNode* p = head;
        while(p!=nullptr){
            len++;
            p = p->next;
        }
        int k = len - n;
        int cnt=0;
        ListNode* dummy = new ListNode(0,head);
        ListNode* prev = dummy;
        ListNode* curr = head;
        while(cnt < k){
            prev = curr;
            curr = curr->next;
            cnt++;
        }
        prev->next = curr->next;
        return dummy->next;
    }
};
