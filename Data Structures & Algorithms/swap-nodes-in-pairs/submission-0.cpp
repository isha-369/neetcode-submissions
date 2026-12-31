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
    ListNode* swapPairs(ListNode* head) {
        if (!head || !head->next) return head;
        ListNode* curr = head;
        ListNode* temp = head;
        ListNode* nH = NULL;
        ListNode* oP = NULL;
        while (temp) {
            if (nH == NULL) {
                nH = curr->next;
            }
            curr = temp;
            if (temp && temp->next) {
                temp = temp->next->next;
            } else {
                temp = NULL;
            }
            if (curr && curr->next) {
                curr->next->next = curr;
            }
            if (oP) {
                if (!curr->next) {
                    oP->next = curr;
                } else {
                    oP->next = curr->next;
                }
                oP = curr;
            } else {
                oP = curr;
            }
            curr->next = NULL;
        }
        return nH;
    }
};
