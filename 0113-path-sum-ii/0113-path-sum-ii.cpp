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

    void solve(TreeNode* root, int targetSum, vector<vector<int>>&ans,vector<int>&temp){
        //base
        if(!root) return;
        if( !root->left and !root->right ){
            if( targetSum-root->val == 0 ){
                temp.push_back(root->val); 
                ans.push_back(temp);
                temp.pop_back();
            }
        }

        temp.push_back(root->val);
        solve(root->left, targetSum-root->val, ans,temp );
        solve(root->right, targetSum-root->val , ans ,temp); 
        temp.pop_back();    

    }

    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>>ans;
        vector<int>temp; 
        if(!root) return ans ;
        solve(root,targetSum,ans,temp); 
        return ans;
    }
};