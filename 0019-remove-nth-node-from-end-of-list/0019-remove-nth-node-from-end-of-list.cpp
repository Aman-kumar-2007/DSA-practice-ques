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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
         int size = 0;
         ListNode* tmp = head;
         while(tmp != NULL){
            size++;
            tmp = tmp->next;
         }

         if(size == n){
            head = head->next;
            return head;
         }
         int i = 0;
         tmp = head;
         while(i != size - n - 1){
            tmp = tmp->next;
            i++;
         }
         tmp->next = tmp->next->next;
         return head;
    }
};