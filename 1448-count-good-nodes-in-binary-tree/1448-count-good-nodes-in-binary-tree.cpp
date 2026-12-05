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
        // int count = 0;
        // int limit = INT_MIN; 
        // solve(root,count, limit);  
        // return count; 

        queue<pair<TreeNode*,int>>q; 
        q.push({root,root->val}); 
        int count = 1; 

        while(!q.empty()){
            int size = q.size(); 
            for(int i = 0 ;i<size ; i++ ){
                auto [node , val ] = q.front(); q.pop(); 

                if( node->left ){
                    int maxi = max( val , node->left->val ); 
                    if( node->left->val >= val ){
                        count++; 
                    }
                    q.push({node->left , maxi}); 
                }

                if( node->right){
                    int maxi = max( val , node->right->val ); 
                    if(node->right->val  >= val ){
                        count++;
                    }
                    q.push({node->right , maxi }); 
                }

            }
        }
        return count;
    }
};