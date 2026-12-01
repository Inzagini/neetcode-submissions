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
        Node dummy(0);

        unordered_map<Node *, Node*> table;

        Node* cur = head;
        while(cur) {
            table[cur] = new Node(cur->val);
            cur = cur->next;
        }

        cur = head;
        while (cur){
            Node *node = table[cur];
            node->next = table[cur->next];
            node->random = table[cur->random];
            cur = cur->next;
        }


        return table[head];
    }
};
