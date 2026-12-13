class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size(); 
        long long count =0; 
        unordered_map<long long, vector<int>>mp; 
        for(int i =0 ;i<n; i++){
            int it = nums[i]; 
            long long temp =0; 
            while(it){
                temp+=it%10; 
                it/=10; 
            }
            mp[temp].push_back(i);
        }
        for (auto& [ele, arr] : mp) {
    int size = arr.size();

    for (int i = 0; i < size; i++) {
        int left = i + 1, right = size - 1;

        while (left <= right) {
            int mid = left + (right - left) / 2;

            if (arr[mid] - arr[i] >= d) {
                right = mid - 1;
            }
            else {
                left = mid + 1;
            }
        }

        count += size - left;
    }
}
        return count;
    }
};