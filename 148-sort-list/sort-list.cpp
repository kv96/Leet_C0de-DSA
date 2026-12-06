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

    ListNode* merge(ListNode* left, ListNode* right) {

        ListNode* dummy = new ListNode(-1);
        ListNode* temp = dummy;

        while(left && right) {
            if(left->val <= right->val) {
                temp->next = left;
                left = left->next;
            }
            else {
                temp->next = right;
                right = right->next;
            }
            temp = temp->next;
        }

        if(left) temp->next = left;
        if(right) temp->next = right;

        return dummy->next;
    }

    void splitlist(ListNode* &head, ListNode* &secondHead) {

        ListNode* slow = head;
        ListNode* fast = head;

        while(fast->next && fast->next->next) {
            slow = slow->next;
            fast = fast->next->next;
        }

        secondHead = slow->next;
        slow->next = NULL;
    }

    ListNode* sortList(ListNode* head) {

        if(head == NULL || head->next == NULL)
            return head;

        ListNode* secondHead = NULL;

        splitlist(head, secondHead);

        head = sortList(head);
        secondHead = sortList(secondHead);

        return merge(head, secondHead);
    }
};