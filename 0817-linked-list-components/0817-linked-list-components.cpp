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
    int numComponents(ListNode* head, vector<int>& nums) {
        unordered_map<int,int> mp ;
        for(int it : nums){
            mp[it]++;
        }
        ListNode* temp = head ;
        int cnt =0 ;
        while(temp != nullptr){
            ListNode*t = temp ;
            if(mp.count(temp->val)){
                cnt++;
                while(t != nullptr && mp.count(t->val)){
                    t = t -> next;
                }
            }
             if(t != temp){
                temp = t ;
            }else{
                 temp = temp->next;
            }
        }
        return cnt ;
    }
};