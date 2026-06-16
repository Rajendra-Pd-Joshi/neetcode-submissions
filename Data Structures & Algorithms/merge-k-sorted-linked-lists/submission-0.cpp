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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        vector<int>nums;
        for(ListNode* lst:lists){
            while(lst){
                nums.push_back(lst->val);
                lst=lst->next;
            }
        }
        sort(nums.begin(),nums.end());
        ListNode* dummy=new ListNode(0);
        ListNode* curr=dummy;
        for(int i:nums){
            curr->next=new ListNode(i);
            curr=curr->next;
        }
        return dummy->next;
    }
};
