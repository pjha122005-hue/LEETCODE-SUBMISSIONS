
class Solution {
public:

    ListNode* reverseLL(ListNode* head) {
        ListNode* prev = NULL;
        ListNode* curr = head;

        while(curr != NULL) {
            ListNode* nextNode = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nextNode;
        }

        return prev;
    }

    void reorderList(ListNode* head) {

        if(head == NULL || head->next == NULL)
            return;

        // Find middle
        ListNode* slow = head;
        ListNode* fast = head;

        while(fast->next != NULL && fast->next->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
        }

        // Reverse second half
        ListNode* rev = reverseLL(slow->next);
        slow->next = NULL;

        // Merge both halves
        ListNode* curr = head;

        while(rev != NULL) {
            ListNode* tempcurr = curr->next;
            curr->next = rev; // first ko last se jod diya

            ListNode* temprev = rev->next;
            rev->next = tempcurr;// last ko second se joda

            curr = tempcurr;
            rev = temprev;
        }
    }
};
