class Solution {
public:
    bool find132pattern(vector<int>& nums) {
        stack<int> st;
        int n = nums.size();

        if (n < 3) return false;

        int k = INT_MIN;

        for (int i = n - 1; i >= 0; i--) {
            if (!st.empty() && nums[i] < k) {
                return true;
            }

            while (!st.empty() && nums[i] > st.top()) {
                k = st.top();
                st.pop();
            }

            st.push(nums[i]);
        }

        return false;
    }
};