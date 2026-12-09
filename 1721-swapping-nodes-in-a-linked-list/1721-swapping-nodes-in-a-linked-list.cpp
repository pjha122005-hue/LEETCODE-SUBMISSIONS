class Solution {
public:

    int findLength(ListNode* head) {
        int l = 0;

        while (head) {
            head = head->next;
            l++;
        }

        return l;
    }

    ListNode* swapNodes(ListNode* head, int k) {

        // Find length of linked list
        int L = findLength(head);

        // Kth node from start
        int k_1 = k;
        ListNode* Node1 = head;

        while (k_1 > 1) {
            Node1 = Node1->next;
            k_1--;
        }

        // Kth node from end
        int pos = L - k + 1;
        int k_2 = pos;

        ListNode* Node2 = head;

        while (k_2 > 1) {
            Node2 = Node2->next;
            k_2--;
        }

        // Swap values
        swap(Node1->val, Node2->val);

        return head;
    }
};