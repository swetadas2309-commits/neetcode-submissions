#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> um;
        for(auto x:nums){
            um[x]++;
        }
        priority_queue<pair<int, int>> pq;
        for(auto x: um){
           pq.emplace(x.second, x.first);
            }
            vector<int> v;
for(int i=0; i<k; i++){
v.push_back(pq.top().second);
pq.pop();
} return v;
    }
};
