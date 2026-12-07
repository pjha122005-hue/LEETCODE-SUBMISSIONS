class Solution {
public:
    TreeNode* sortedListToBST(ListNode* head) {
        // Base Case 1: Agar list khali hai
        if (!head) 
            return NULL;
        
        // Base Case 2: Agar sirf 1 hi node bacha hai
        if (!head->next) 
            return new TreeNode(head->val);
        
        // Middle node dhundhne ke liye pointers
        ListNode* slow = head;
        ListNode* fast = head;
        ListNode* slow_prev = NULL;
        
        while (fast != NULL && fast->next != NULL) {
            slow_prev = slow;
            slow = slow->next;
            fast = (fast->next)->next;
        }
        
        // 'slow' ab pakka mid ko point kar raha hai, ise root banao
        TreeNode* root = new TreeNode(slow->val);
        
        // Left half ko alag karne ke liye mid se pehle link tod do
        slow_prev->next = NULL;
        
        // Left aur Right subtrees recursively banao
        root->left = sortedListToBST(head);
        root->right = sortedListToBST(slow->next);
        
        return root;
    }
};