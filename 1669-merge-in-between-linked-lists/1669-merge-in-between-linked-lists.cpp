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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        int cnt = 0 ;
        ListNode * temp = list1 ;
        ListNode * first = nullptr ;
        while(temp != nullptr && cnt < a - 1 ){
            cnt++;
            temp = temp -> next ;
        }
        first = temp ;
        ListNode * temp1 = list1 ;
        cnt = 0 ;
        while(temp1 != nullptr && cnt < b){
            cnt++;
            temp1 = temp1 -> next ;
        }
        first ->next = list2;
        ListNode * curr = list2 ;
        while(curr->next != nullptr){
            curr = curr->next ;
        }
        curr -> next = temp1->next ;
        return list1;
    }
};