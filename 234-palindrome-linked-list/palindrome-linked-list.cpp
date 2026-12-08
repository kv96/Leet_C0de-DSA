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
    bool checkPalindrome(vector<int> ans){
        int n = ans.size();
        int start = 0;
        int end = n - 1;

        while(start <= end){
            if(ans[start] != ans[end]){
                return 0;
            }
            start++;
            end--;
        }
        return 1;
    }
    bool isPalindrome(ListNode* head) {
        vector<int>arr;
        ListNode* temp = head;

        while(temp != NULL){
            arr.push_back(temp->val);
            temp = temp->next;
        }
        return checkPalindrome(arr);
    }
};