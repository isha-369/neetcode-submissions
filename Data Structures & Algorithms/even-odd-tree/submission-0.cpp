/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
   public:
    bool isEvenOddTree(TreeNode* root) {
        if (!root) return true;
        queue<TreeNode*> q;
        int level = 0;
        bool inc = true;
        int last;
        q.push(root);
        while (!q.empty()) {
            int size = q.size();
            if (level % 2 == 0) {
                inc = true;
                last = -1;
            } else {
                inc = false;
                last = INT_MAX;
            }
            for (int i = 0; i < size; i++) {
                TreeNode* front = q.front();
                q.pop();
                if (front->left) {
                    q.push(front->left);
                }
                if (front->right) {
                    q.push(front->right);
                }
                if (inc) {
                    if (front->val <= last || front->val % 2 == 0) {
                        return false;
                    } else {
                        last = front->val;
                    }
                } else {
                    if (front->val >= last || front->val % 2 != 0) {
                        return false;
                    } else {
                        last = front->val;
                    }
                }
            }
            level++;
        }
        return true;
    }
};
