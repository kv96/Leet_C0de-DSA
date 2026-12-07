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
    void solve(ListNode* list1, ListNode* list2){

        //taking two pointers
        ListNode* curr1 = list1;
        ListNode* next1 = curr1->next;  //declare to not lose connection

        ListNode* curr2 = list2;

        //for traverse the list
        while(next1 != NULL && curr2 != NULL){

            //now the condition of comparison
            if((curr2->val >= curr1->val) &&
               (curr2->val <= next1->val)){

                //and assign node for not lose the connection
                ListNode* next2 = curr2->next;

                curr1->next = curr2;
                curr2->next = next1;

                //update pointer
                curr1 = curr2;
                curr2 = next2;
            }
            else{

                //if any element which is not lying
                //between curr1 and next1 then move forward
                curr1 = next1;
                next1 = next1->next;
            }
        }

        //if list1 reaches its end,
        //then add all remaining elements of list2
        if(curr2 != NULL){
            curr1->next = curr2;
        }
    }

    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {

        if(list1 == NULL){
            return list2;
        }

        if(list2 == NULL){
            return list1;
        }

        //if list1's data is less than list2
        //and we have to make that list first which data is smaller
        if(list1->val <= list2->val){
            solve(list1, list2);
            return list1;
        }
        else{
            solve(list2, list1);
            return list2;
        }
    }
};
