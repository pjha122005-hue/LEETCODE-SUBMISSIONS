class Solution {
public:
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {

        ListNode* left = list1;
        ListNode* right = list1;

        // Find left node (index a-1)
        for(int i = 0; i < a-1; i++) {
            left = left->next;
        }

        // Find right node (index b+1)
        for(int i = 0; i <= b; i++) {
            right = right->next;
        }

        // Connect left to list2
        left->next = list2;

        // Reach last node of list2
        while(list2->next != NULL) {
            list2 = list2->next;
        }

        // Connect last node of list2 to right
        list2->next = right;

        return list1;
    }
};