class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int t=0, n=nums.size();
        for(int i=0; i<n; i++){
            t=t^nums[i];
        }
        return t;
    }
};
