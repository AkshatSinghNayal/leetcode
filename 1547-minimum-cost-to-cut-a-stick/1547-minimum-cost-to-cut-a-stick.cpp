class Solution {
public:

    int solve(vector<int>&cuts, int start, int end, map<pair<int,int>,int>&mp){

        if(end-start <= 1) return 0;

        if(mp.find({start,end}) != mp.end()) return mp[{start,end}];

        int result = INT_MAX;

        for(int j = start+1; j < end; j++){
            int cost = (cuts[end]-cuts[start])
                       + solve(cuts,start,j,mp)
                       + solve(cuts,j,end,mp);

            result = min(result,cost);
        }

        return mp[{start,end}] = result;
    }

    int minCost(int n, vector<int>& cuts){
        sort(cuts.begin(),cuts.end());

        cuts.insert(cuts.begin(),0);
        cuts.push_back(n);

        map<pair<int,int>,int>mp;

        return solve(cuts,0,cuts.size()-1,mp);
    }
};