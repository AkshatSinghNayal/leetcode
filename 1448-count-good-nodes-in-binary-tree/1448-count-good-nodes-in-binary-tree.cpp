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

    void solve(TreeNode* root , int& count , int limit ){
        if(!root) return; 
        if(root->val >= limit ) count++; 
        solve(root->left , count , max(limit , root->val)); 
        solve(root->right,count,max(limit , root->val)); 
    }

    int goodNodes(TreeNode* root) {
        int count = 0;
        int limit = INT_MIN; 
        solve(root,count, limit);  
        return count; 
    }
};