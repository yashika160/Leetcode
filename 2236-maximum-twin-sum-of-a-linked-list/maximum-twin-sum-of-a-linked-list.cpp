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
    int pairSum(ListNode* head) {
        vector<int>arr;
        ListNode* temp=head;
        while(temp){
            arr.push_back(temp->val);
            temp=temp->next;
        }
        int low=0;
        int high=arr.size()-1;
        int mid=(low+high)/2;
        int maxsum=0;
        while(low<=mid && high>mid) {
            int sum=arr[low]+arr[high];
            maxsum=max(maxsum,sum);
            low++;
            high--;
        }
        return maxsum;
    }
};