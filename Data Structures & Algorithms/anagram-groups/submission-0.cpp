class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        unordered_map <string, vector<string>> um;
        string j;
        for(auto x: strs){
j=x;
sort(x.begin(), x.end());
um[x].push_back(j);
        }
        for(auto x: um){
            ans.push_back(x.second);
        }
        return ans;
    }
};
