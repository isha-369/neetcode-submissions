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
    void dfs(TreeNode*& curr, TreeNode*& first, TreeNode*& second, TreeNode*& prev){
        if(!curr){
            return;
        }
        dfs(curr->left, first,second, prev);
        if(prev && prev->val > curr->val){
            if(first==NULL){
                first = prev;
            } 
                second=curr;
            
        }
        prev=curr;
        dfs(curr->right, first,second, prev);

    }
    void recoverTree(TreeNode* root) {
        if(!root || (!root->left && !root->right)) return;
        TreeNode* first = NULL;
        TreeNode* second =NULL;
        TreeNode* prev = NULL;
        dfs(root, first, second, prev);
        int temp = first->val;
        first->val=second->val;
        second->val= temp;

        
    }
};