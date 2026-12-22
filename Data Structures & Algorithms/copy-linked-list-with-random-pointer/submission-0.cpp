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
        unordered_map<Node*, Node*> copyList;
        copyList[NULL] = NULL;
        Node* curr = head;
        while(curr != NULL){
            Node* copy = new Node(curr->val);
            copyList[curr] = copy;
            curr = curr->next;
        }

        curr = head;
        while(curr!=NULL){
            Node* copy = copyList[curr];
            copy->next = copyList[curr->next];
            copy->random = copyList[curr->random];
            curr = curr->next;
        }
        return copyList[head];
    }
};
