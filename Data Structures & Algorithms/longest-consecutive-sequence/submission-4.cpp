class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
      int n=nums.size(), a=0, c=0;
      unordered_map<int, int> m;
      vector  <int> v;
      for(auto &x : nums) m[x]++;
   for(auto &x : nums){
    if(m[x-1]==0) v.push_back(x);
   }    
   for(auto &x: v){
    for(int i=x; ; i++) {
        if(m[i]==0) break;
       a++; }
    c=max(c, a);
    a=0;
   }
   return c;
    }
};
