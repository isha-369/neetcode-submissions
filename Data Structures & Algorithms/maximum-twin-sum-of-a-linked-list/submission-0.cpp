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
    void data(ListNode* head, vector<int>& vec) {
        if (!head) return;
        vec.push_back(head->val);
        head = head->next;
        data(head,vec);
    }
    int pairSum(ListNode* head) {
        vector<int> vec;
        data(head, vec);
        int maxi = INT_MIN;
        int i = 0, j = vec.size() - 1;
        while (i < j) {
            int sum = vec[i] + vec[j];
            if (sum > maxi) {
                maxi = sum;
            }
            i++;
            j--;
        }
        return maxi;
    }
};