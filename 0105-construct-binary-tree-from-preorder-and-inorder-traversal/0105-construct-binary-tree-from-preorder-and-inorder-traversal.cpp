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

    TreeNode* solve(vector<int>& pre, vector<int>& in, int start ,int end , int& idx ){
        //base
        if( start > end ) return nullptr;
        int ele = pre[idx]; 
        idx++;
        TreeNode* root = new TreeNode(ele); 
        int i = start; 
        for(; i<=end ; i++ ){
            if(in[i] == ele ) break;
        }
        root->left  = solve(pre , in , start , i-1 , idx ); 
        root->right = solve(pre,in,i+1 , end , idx); 

        return root; 
    }

    TreeNode* buildTree(vector<int>& pre, vector<int>& in) {
        int n = pre.size(); 
        int s= 0; 
        return solve(pre, in , 0 , n-1 , s); 
    }
};