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
    void reorderList(ListNode* head) {
        vector<int> v;
        ListNode* temp = head;
        while(temp!=nullptr){
            v.push_back(temp->val);
            temp = temp->next;
        }
        int i = 0, j = v.size()-1;
        int flag=true;
        ListNode* curr = head;
        while(curr != nullptr){
            if(flag){
                curr->val = v[i];
                flag = false;
                i++;
                curr = curr->next;
            }else{
                curr->val = v[j];
                flag = true;
                j--;
                curr = curr->next;
            }
        }
    }
};
