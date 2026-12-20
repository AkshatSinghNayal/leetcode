class Solution {
public:
    struct trieNode {
        trieNode* left = nullptr;
        trieNode* right = nullptr;
        int no;
        int count = 0;
    };

    trieNode* root = new trieNode();

    void insert(int num, int low, int high) {
        trieNode* current = root;

        for (int i = 31; i >= 0; i--) {
            int bit = (num >> i) & 1;

            if (!bit) {
                if (!current->left)current->left = new trieNode();
                current = current->left;
            } else {
                if (!current->right) current->right = new trieNode();
                current = current->right;
            }
            current->count++; // Change 1
        }

        current->no = num;
    }

    // Counts numbers whose XOR with num is < limit
    int query(int num, int limit) {
        trieNode* current = root;
        int count = 0;

        for (int i = 31; i >= 0 && current; i--) {
            int bit = (num >> i) & 1;
            int limitBit = (limit >> i) & 1;

            trieNode* same = bit ? current->right : current->left;
            trieNode* opposite = bit ? current->left : current->right;

            if (limitBit) {
                if (same) count += same->count;
                current = opposite;
            } else {
                current = same;
            }
        }

        return count;
    }

    int solve(int num, int low, int high) {
        return query(num, high + 1) - query(num, low);
    }

    int countPairs(vector<int>& nums, int low, int high) {
        
        for (auto& it : nums) {
            insert(it, low, high);
        }

        int n = nums.size();
        int count = 0;

        for (int i = 0; i < n; i++) {
            count += solve(nums[i], low, high);
        }

        return count / 2;
    }
};