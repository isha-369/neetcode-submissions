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
    ListNode* reverse(ListNode* head) {
        if (!head || !head->next) return head;
        ListNode* curr = head;
        ListNode* temp = head->next;
        ListNode* prev = NULL;
        while (curr) {
            curr->next = prev;
            prev = curr;
            curr = temp;
            if (temp) {
                temp = temp->next;
            }
        }
        return prev;
    }
    // void data(ListNode* head, vector<int>& vec) {
    //     if (!head) return;
    //     vec.push_back(head->val);
    //     head = head->next;
    //     data(head, vec);
    // }
    int pairSum(ListNode* head) {

        ListNode* fast = head;
        ListNode* slow = NULL;
        while(fast){
            if(!slow){
                slow=head;
            } else {
                slow=slow->next;
            }
            fast=fast->next->next;            
        }
        ListNode* newNode = reverse(slow->next);
        slow->next=NULL;
        int maxi = INT_MIN;
        while(head){
            int sum = head->val + newNode->val;
            if(sum>maxi){
                maxi=sum;
            }
            head=head->next;
            newNode=newNode->next;
        }
        
        return maxi;
    }
};