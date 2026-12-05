// /**
//  * Definition for singly-linked list.
//  * struct ListNode {
//  *     int val;
//  *     ListNode *next;
//  *     ListNode() : val(0), next(nullptr) {}
//  *     ListNode(int x) : val(x), next(nullptr) {}
//  *     ListNode(int x, ListNode *next) : val(x), next(next) {}
//  * };
//  */
// class Solution {
// public:
//     ListNode* reverseList(ListNode* head) {
//         vector<int> arr;
//         ListNode* temp = head;

//         while(temp != NULL){
//             arr.push_back(temp->val);
//             temp = temp->next;
//         }

//         reverse(arr.begin(), arr.end());

//         temp = head;
        
//         for(int i = 0; i<arr.size(); i++){
//             temp->val = arr[i];
//             temp = temp->next;
//         }

//         return head;
//     }
// };

class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = NULL;
        ListNode* curr = head;

        while (curr != NULL) {
            ListNode* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        return prev;
    }
};