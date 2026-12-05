class Solution {
public:
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        vector<int> arr;

        ListNode* temp = head;

        // Linked List to Array
        while (temp != NULL) {
            arr.push_back(temp->val);
            temp = temp->next;
        }

        // Reverse required portion
        reverse(arr.begin() + left - 1, arr.begin() + right);

        // Array to Linked List
        temp = head;

        for (int i = 0; i < arr.size(); i++) {
            temp->val = arr[i];
            temp = temp->next;
        }

        return head;
    }
};