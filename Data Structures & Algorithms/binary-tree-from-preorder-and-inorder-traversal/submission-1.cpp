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
    TreeNode* construct(vector<int>& preorder, vector<int>& inorder, unordered_map<int, int> &mp,
                        int l, int r, int& idx) {
        if (l > r) return NULL;
        if (idx >= preorder.size()) return NULL;
        TreeNode* root = new TreeNode(preorder[idx]);
        int index = mp[root->val];
        idx++;
        root->left = construct(preorder, inorder, mp, l, index - 1, idx);
        root->right = construct(preorder, inorder, mp, index + 1, r, idx);
        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        std::unordered_map<int, int> mp;
        for (int i = 0; i < inorder.size(); i++) {
            mp[inorder[i]] = i;
        }
        if (preorder.size() == 0) return NULL;
        int idx=0;
        return construct(preorder, inorder, mp, 0, preorder.size() - 1, idx);
    }
};
