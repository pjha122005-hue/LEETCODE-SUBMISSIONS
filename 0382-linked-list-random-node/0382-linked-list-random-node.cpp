class Solution {
    vector<int> v;

public:
    Solution(ListNode* head) {
        while(head != NULL) {
            v.push_back(head->val);
            head = head->next;
        }
    }

    int getRandom() {
        int i = rand() % v.size();
        return v[i];
    }
};