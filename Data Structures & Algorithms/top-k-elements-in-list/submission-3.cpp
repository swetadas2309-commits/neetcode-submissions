class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
          unordered_map<int, int> um;
           vector<int> res;
        for(auto x:nums){
            um[x]++;
        }
        int n=nums.size();
        vector<vector<int>> f(n+1);
        for(auto x : um){
            f[x.second].push_back(x.first);
        }
        for(int i=f.size()-1; i>=0; i--)
        {
            for(auto x:f[i]){
                res.push_back(x);
                if(res.size()==k) return res;
            }
        }
    }
};
