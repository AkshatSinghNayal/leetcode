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

    void solve(TreeNode* root  , int temp , int &ans){
        if(!root) return ;
        if(!root->left and !root->right){
            ans+= (temp*10)+root->val;
            return;
        }
        solve(root->left , (temp*10)+root->val , ans);
        solve(root->right , (temp*10)+root->val , ans); 
    }

    int sumNumbers(TreeNode* root) {
        int temp = 0; 
        int ans = 0; 
        solve(root , temp , ans); 
        return ans;
    }
};