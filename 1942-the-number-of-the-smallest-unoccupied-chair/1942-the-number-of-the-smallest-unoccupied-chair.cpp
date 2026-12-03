class Solution {
public:
    int smallestChair(vector<vector<int>>& times, int targetFriend) {
        int n = times.size();
        vector<tuple<int,int,int>> nums;

        for(int i = 0; i < n; i++) {
            nums.push_back({times[i][0], times[i][1], i});
        }

        sort(nums.begin(), nums.end(), [&](auto& a, auto& b) {
            return get<0>(a) < get<0>(b);
        });

        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;

        priority_queue<int, vector<int>, greater<int>> available;

        int count = 0;

        for(auto& it : nums) {
            auto& [start, end, friendNo] = it;

            while(!pq.empty() && pq.top().first <= start) {
                auto [last, chair] = pq.top();
                pq.pop();
                available.push(chair);
            }

            int no;

            if(!available.empty()) {
                no = available.top();
                available.pop();
            }
            else {
                no = count++;
            }

            if(friendNo == targetFriend) return no;

            pq.push({end, no});
        }

        return -1;
    }
};