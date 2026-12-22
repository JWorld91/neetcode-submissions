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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        vector<int> v;
        for(ListNode* item : lists){
            while(item != nullptr){
                v.push_back(item->val);
                item = item->next;
            }
        }

        sort(v.begin(), v.end());
        ListNode* dummy = new ListNode(0);
        ListNode* curr = dummy;
        for(int i=0;i<v.size();i++){
            ListNode* temp = new ListNode(v[i]);
            curr->next = temp;
            curr = temp;
        }
        return dummy->next;
    }
};
