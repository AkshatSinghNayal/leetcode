class Solution {
public:

    struct trieNode{
        trieNode* left=nullptr; 
        trieNode* right=nullptr;
        vector<int>temp; 
    };

    trieNode* root = new trieNode(); 

    void insert(int num){
        trieNode* current = root; 
        for(int i = 31; i>=0 ; i-- ){
            int needed = (num>>i)&1; 
            if(!needed){
                if(!current->left){
                    current->left = new trieNode(); 
                }
                current = current->left; 
            }
            else{
                if(!current->right){
                    current->right = new trieNode(); 
                }
                current = current->right;
            }
            current->temp.push_back(num); 
        }
        
    }

    int solve(int num , int limit ){
        trieNode* current = root; 
        for(int i = 31 ;i>=0 ;i-- ){
            int needed = (num>>i&1)^1; 

            if(!needed and current->left and !current->left->temp.empty() and current->left->temp[0] <= limit ){
                current = current->left; 
            }
            else{
                if(current->right and !current->right->temp.empty() and current->right->temp[0] <= limit ){
                    current = current->right; 
                }
                else{
                    if( current->left and !current->left->temp.empty() and current->left->temp[0]<=limit ){
                        current = current->left; 
                    }
                }
            }

        }
        if( current->temp.empty()) return -1; 
        int maxi = INT_MIN; 
        for(int i = current->temp.size()-1 ;i>=0 ;i-- ){
            if( current->temp[i] <= limit ){
                maxi = current->temp[i]; 
                break;
            }
        }
        return ( maxi == INT_MIN ) ? -1 : num^maxi;
    }


    vector<int> maximizeXor(vector<int>& nums, vector<vector<int>>& queries) {
        sort(nums.begin() , nums.end()); 

        for(auto& it : nums){
            insert(it); 
        }

        int n = nums.size(); 
        int m = queries.size(); 
        vector<int>result(m); 

        for(int i  =0 ;i< m; i++ ){
            int ele = queries[i][0]; 
            int limit = queries[i][1]; 

            result[i] = solve(ele , limit); 
        }

        return result;
    }
};