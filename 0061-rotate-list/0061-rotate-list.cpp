/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
        if(head == NULL) return NULL;

        vector<int>arr;

        //convert LL into array
        ListNode* temp = head;

        while(temp != NULL){
            arr.push_back(temp->val);
            temp = temp->next;
        }

        int n = arr.size();
        k = k % n;

        // rotate array right by k positions
        reverse(arr.begin(), arr.end());
        reverse(arr.begin(), arr.begin() + k);
        reverse(arr.begin() + k, arr.end());

        //convert arra back to LL
        ListNode* newHead = new ListNode(arr[0]);
        temp = newHead;

        for(int i = 1; i <n; i++){
            temp->next = new ListNode(arr[i]);
            temp = temp->next;
        }
        return newHead;
    }
};
