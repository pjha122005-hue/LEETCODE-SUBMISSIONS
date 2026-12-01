class Solution {
public:
    Node* copyRandomList(Node* head) {
        if(head == NULL)
            return NULL;

        unordered_map<Node*, Node*> mp;

        Node* curr = head;
        Node* prev = NULL;
        Node* newHead = NULL;

        while(curr) {
            Node* temp = new Node(curr->val);

            mp[curr] = temp; //storing

            if(newHead == NULL) {
                newHead = temp;
                prev = newHead;
            } else {
                prev->next = temp;
                prev       = temp;
            }

            curr = curr->next;
        }

        //Fill random pointers
        curr          = head;
        Node* newCurr = newHead;

        while(curr) {
            if(curr->random == NULL) {
                newCurr->random = NULL;
            } else {
                Node* randomOrignalNode = curr->random;
                Node* deepCopyCorrespondingRandomNode = mp[randomOrignalNode];

                newCurr->random = deepCopyCorrespondingRandomNode;
            }

            curr    = curr->next;
            newCurr = newCurr->next;
        }

        return newHead;
    }
};