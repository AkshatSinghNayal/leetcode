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

    // void solve(TreeNode* root  , int temp , int &ans){
    //     if(!root) return ;
    //     if(!root->left and !root->right){
    //         ans+= (temp*10)+root->val;
    //         return;
    //     }
    //     solve(root->left , (temp*10)+root->val , ans);
    //     solve(root->right , (temp*10)+root->val , ans); 
    // }

    int sumNumbers(TreeNode* root) {
        queue<pair<TreeNode*, int>>q; 
        q.push({root,root->val});
        int ans = 0; 

        while(!q.empty()){
            int size = q.size(); 
            while(size--){
                auto [node , sum] = q.front(); q.pop(); 
                if(!node->right and !node->left){
                    ans+=sum; 
                    continue;
                }
                sum*=10; 

                if(node->left){
                    q.push({node->left ,sum+node->left->val}); 
                }
                if(node->right){
                    q.push({node->right , sum+node->right->val}); 
                }
            }
        }
        return ans;
    }
};