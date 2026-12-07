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

    void solve(TreeNode* root , int target , unordered_map<long long,long long>& mp , long long& prefix ,int& count ){
        if(!root) return;             

        prefix+=root->val;
        if(mp.count(prefix - target) >=1  ) count+=mp[prefix-target];
        mp[prefix]++;

        solve(root->left , target , mp , prefix , count); 
        solve(root->right , target , mp , prefix , count); 
        mp[prefix]--; 
        prefix-=root->val; 


    }

    int pathSum(TreeNode* root, int target) {
        unordered_map<long long,long long>mp; 
        mp[0]= 1;
        int count = 0; 
        long long prefix =0 ; 
        solve(root,target,mp,prefix,count); 
        return count;
    }
};