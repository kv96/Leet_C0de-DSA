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
    ListNode* reverseKGroup(ListNode* head, int k) {
        
        //base case 
        if(head == NULL){
            return NULL;
        }

        // Check whether k nodes are available
        ListNode* temp = head;
        int count = 0;
        while(temp != NULL && count < k) {
            temp = temp->next;
            count++;
        }

        // If fewer than k nodes are available, don't reverse
        if(count < k) {
            return head;
        }

        ListNode* prev = NULL;
        ListNode* curr = head;
        ListNode* next = NULL;

        //it will help to reverse first k nodes
        int count1 = 0;
        while(curr != NULL && count1 < k){
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
            count1++;
        }

        //from here recursive  call
        if(next != NULL){
            head->next = reverseKGroup(next, k);
        }

        //head of that reverses Node
        return prev;
    }
};