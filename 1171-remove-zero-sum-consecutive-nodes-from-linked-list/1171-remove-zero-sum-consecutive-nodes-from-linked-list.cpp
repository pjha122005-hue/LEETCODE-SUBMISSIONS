class Solution {
public:
    ListNode* removeZeroSumSublists(ListNode* head) {

        unordered_map<int, ListNode*> mp;

        ListNode* dummyNode = new ListNode(0);
        dummyNode->next = head;

        int prefixSum = 0;
        ListNode* curr = dummyNode;

        mp[0] = dummyNode;

        while (curr != NULL) {

            prefixSum += curr->val;

            if (mp.find(prefixSum) != mp.end()) {

                // Delete zero-sum nodes
                ListNode* start = mp[prefixSum];
                ListNode* temp = start;

                int pSum = prefixSum;

                while (temp != curr) {

                    temp = temp->next;
                    pSum += temp->val;

                    if (temp != curr) {
                        mp.erase(pSum);
                    }
                }

                start->next = curr->next;

            }
            else {
                mp[prefixSum] = curr;
            }

            curr = curr->next;
        }

        return dummyNode->next;
    }
};