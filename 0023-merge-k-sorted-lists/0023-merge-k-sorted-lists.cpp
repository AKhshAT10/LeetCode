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
        vector<int> arr;
        for(int i=0;i<lists.size();i++){
            ListNode* temp = lists[i];
            while(temp!=nullptr){
                arr.push_back(temp->val);
                temp = temp->next;
            }
        }
            sort(arr.begin(),arr.end());

            ListNode* dummy = new ListNode(0);
            ListNode* start = dummy;

            for(int i=0;i<arr.size();i++){
                start->next = new ListNode(arr[i]);
                start = start->next;
            }
         return dummy->next;
    }
};